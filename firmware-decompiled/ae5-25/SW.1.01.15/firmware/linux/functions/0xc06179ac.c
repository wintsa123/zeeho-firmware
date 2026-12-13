// 功能：功能未能确认；可见对 import_single_range、sockfd_lookup_light 的调用。
// 名称：sys_recvfrom
// 地址：0xc06179ac
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_recvfrom(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
                 undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  uint uStack_d8;
  int iStack_d4;
  undefined1 auStack_d0 [8];
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [8];
  undefined4 uStack_b8;
  uint uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [132];

  uStack_a8 = import_single_range(0,param_2,param_3,auStack_d0,auStack_c0);
  uStack_d8 = uStack_a8;
  if ((uStack_a8 == 0) && (iVar1 = sockfd_lookup_light(param_1,&uStack_d8,&iStack_d4), iVar1 != 0))
  {
    puStack_c8 = (undefined1 *)0x0;
    if (param_5 != 0) {
      puStack_c8 = auStack_98;
    }
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_c4 = 0;
    if (*(int *)(*(int *)(iVar1 + 0x10) + 0x1c) << 0x14 < 0) {
      param_4 = param_4 | 0x40;
    }
    uStack_a4 = uStack_a8;
    uStack_d8 = (**(code **)(*(int *)(iVar1 + 0x18) + 0x3c))(iVar1,&puStack_c8,uStack_b8,param_4);
    uVar2 = ~uStack_d8 >> 0x1f;
    if (param_5 == 0) {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      uVar2 = move_addr_to_user(auStack_98,uStack_c4,param_5,param_6);
      if ((int)uVar2 < 0) {
        uStack_d8 = uVar2;
      }
    }
    if (iStack_d4 != 0) {
      fput(*(undefined4 *)(iVar1 + 0x10));
    }
  }
  return uStack_d8;
}
