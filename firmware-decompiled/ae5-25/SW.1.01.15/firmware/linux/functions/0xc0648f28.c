// 功能：处理 CTRL_CMD_GETFAMILY 请求：按名称或 id 查找家族，未找到时通过 request_module 尝试加载对应模块，再调用 ctrl_build_family_msg 构造响应并 netlink_unicast 回复。
// 名称：ctrl_getfamily
// 地址：0xc0648f28
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ctrl_getfamily(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = param_2[5];
  if (*(int *)(iVar5 + 4) == 0) {
    if (*(int *)(iVar5 + 8) == 0) {
      return 0xffffffea;
    }
    iVar5 = *(int *)(iVar5 + 8) + 4;
    puVar2 = (uint *)genl_family_find_byname(iVar5);
  }
  else {
    uVar3 = (uint)*(ushort *)(*(int *)(iVar5 + 4) + 4);
    uVar1 = uVar3 & 0xf;
    for (puVar4 = *(undefined4 **)(&DAT_c084c488 + uVar1 * 8);
        (undefined4 *)(&DAT_c084c488 + uVar1 * 8) != puVar4; puVar4 = (undefined4 *)*puVar4) {
      puVar2 = puVar4 + -0x13;
      if (uVar3 == *puVar2) {
        iVar5 = *(int *)(iVar5 + 8);
        if (iVar5 != 0) goto LAB_c0648fa0;
        goto LAB_c0648f6a;
      }
    }
    iVar5 = *(int *)(iVar5 + 8);
    if (iVar5 == 0) {
      return 0xfffffffe;
    }
LAB_c0648fa0:
    iVar5 = iVar5 + 4;
    puVar2 = (uint *)genl_family_find_byname(iVar5);
  }
  if (puVar2 == (uint *)0x0) {
    mutex_unlock(&DAT_c082f9f8);
    up_read(&DAT_c082fa5c);
    __request_module(1,"net-pf-%d-proto-%d-family-%s",0x10,0x10,iVar5);
    down_read(&DAT_c082fa5c);
    mutex_lock(&DAT_c082f9f8);
    puVar2 = (uint *)genl_family_find_byname(iVar5);
LAB_c0648f6a:
    if (puVar2 == (uint *)0x0) {
      return 0xfffffffe;
    }
  }
  uVar1 = ctrl_build_family_msg(puVar2,param_2[1],*param_2,1);
  if (uVar1 < 0xfffff001) {
    uVar1 = netlink_unicast(0,uVar1,param_2[1],0x40);
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  return uVar1;
}
