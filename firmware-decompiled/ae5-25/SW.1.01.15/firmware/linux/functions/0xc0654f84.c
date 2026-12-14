// 功能：从用户态拷贝 IP 选项数据到内核临时缓冲，再调用 ip_options_get_finish 完成校验并填充 ip_options，失败时释放。
// 名称：ip_options_get_from_user
// 地址：0xc0654f84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_options_get_from_user(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_a0 [128];

  iVar1 = ip_options_get_alloc(param_4);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    if (param_4 == 0) {
LAB_c0654fc6:
      uVar3 = ip_options_get_finish(param_1,param_2,iVar1,param_4);
      return uVar3;
    }
    iVar5 = iVar1 + 0x18;
    uVar4 = *(uint *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_3,param_4) && param_3 + param_4 <= uVar4) {
      uVar4 = 0;
    }
    uVar2 = param_4;
    if (uVar4 == 0) {
      uVar2 = arm_copy_from_user(iVar5,param_3,param_4);
      if (uVar2 == 0) goto LAB_c0654fc6;
      iVar5 = iVar5 + (param_4 - uVar2);
    }
    __memzero(iVar5,uVar2);
    kfree(iVar1);
    uVar3 = 0xfffffff2;
  }
  return uVar3;
}
