// 功能：IPv4 数据报 socket 路由释放回调：取出缓存的目的项并校验路由 genid 与 cookie，若不匹配或已失效则释放目的项并清空 sk_dst_cache。
// 名称：ip4_datagram_release_cb
// 地址：0xc0670cc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip4_datagram_release_cb(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  byte bStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined2 uStack_26;

  uVar6 = *param_1;
  iVar2 = param_1[0x31];
  if (((iVar2 == 0) || (*(short *)(iVar2 + 0x36) == 0)) ||
     (iVar2 = (**(code **)(*(int *)(iVar2 + 0x10) + 0xc))(iVar2,0), iVar2 != 0)) {
    return;
  }
  iVar2 = param_1[0x76];
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x11) != '\0')) {
    uVar6 = *(undefined4 *)(iVar2 + 8);
  }
  uStack_30 = param_1[0x73];
  uStack_28 = *(undefined2 *)(param_1 + 3);
  bStack_44 = *(byte *)(param_1 + 0x78) & 0x1e | (byte)((param_1[0x14] & 0x3fff) >> 0xd);
  uStack_26 = *(undefined2 *)(param_1 + 0x75);
  uStack_42 = *(undefined1 *)((int)param_1 + 0xe1);
  uStack_50 = param_1[5];
  if (param_1 == (undefined4 *)0x0) {
    uStack_41 = 0;
    uStack_48 = 0;
  }
  else {
    uStack_48 = param_1[0x50];
    if ((*(byte *)(param_1 + 0x79) & 0x28) == 0) {
      uStack_41 = 0;
    }
    else {
      uStack_41 = 1;
    }
  }
  uStack_43 = 0;
  uStack_40 = 0;
  uStack_4c = 1;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_2c = uVar6;
  uVar3 = ip_route_output_flow(&DAT_c082e2c8,&uStack_50,param_1);
  param_1[0x17] = 0xffffffff;
  if (0xfffff000 < uVar3) {
    uVar3 = 0;
  }
  puVar5 = param_1 + 0x31;
  HintPreloadData(puVar5);
  do {
    ExclusiveAccess(puVar5);
    uVar4 = *puVar5;
    bVar1 = (bool)hasExclusiveAccess(puVar5);
  } while (!bVar1);
  *puVar5 = uVar3;
  dst_release(uVar4);
  return;
}
