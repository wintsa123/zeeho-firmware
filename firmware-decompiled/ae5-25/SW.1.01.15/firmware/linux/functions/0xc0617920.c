// 功能：功能未能确认；可见对 import_single_range、sockfd_lookup_light 的调用。
// 名称：sys_sendto
// 地址：0xc0617920
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 *
sys_sendto(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
          undefined1 *param_6)

{
  int iVar1;
  undefined1 *puStack_d8;
  int iStack_d4;
  undefined1 auStack_d0 [8];
  undefined1 *puStack_c8;
  undefined1 *puStack_c4;
  undefined1 auStack_c0 [24];
  undefined1 *puStack_a8;
  undefined1 *puStack_a4;
  uint uStack_a0;
  undefined1 auStack_98 [132];

  puStack_c8 = (undefined1 *)import_single_range(1,param_2,param_3,auStack_d0,auStack_c0);
  if (puStack_c8 != (undefined1 *)0x0) {
    return puStack_c8;
  }
  puStack_d8 = puStack_c8;
  iVar1 = sockfd_lookup_light(param_1,&puStack_d8,&iStack_d4);
  if (iVar1 == 0) {
    return puStack_d8;
  }
  puStack_c4 = puStack_c8;
  puStack_a8 = puStack_c8;
  puStack_a4 = puStack_c8;
  if (param_5 != 0) {
    puStack_d8 = (undefined1 *)move_addr_to_kernel(param_5,param_6,auStack_98);
    if ((int)puStack_d8 < 0) goto LAB_c0617984;
    puStack_c8 = auStack_98;
    puStack_c4 = param_6;
  }
  if (*(int *)(*(int *)(iVar1 + 0x10) + 0x1c) << 0x14 < 0) {
    param_4 = param_4 | 0x40;
  }
  uStack_a0 = param_4;
  puStack_d8 = (undefined1 *)sock_sendmsg(iVar1,&puStack_c8);
LAB_c0617984:
  if (iStack_d4 != 0) {
    fput(*(undefined4 *)(iVar1 + 0x10));
  }
  return puStack_d8;
}
