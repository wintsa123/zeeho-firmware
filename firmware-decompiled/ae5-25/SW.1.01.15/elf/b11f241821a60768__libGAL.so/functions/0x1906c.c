// 功能：功能未能确认；可见对 gco2D_LoadSolidBrush、memcpy 的调用。
// 名称：gcoBRUSH_FlushBrush
// 地址：0x1906c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoBRUSH_FlushBrush(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = DAT_000554f4 + 1;
  if ((param_1 == 0) || (*(void **)(param_1 + 0x28) == (void *)0x0)) {
    if ((*(int *)(param_1 + 0xc) == -1) || (*(int *)(param_1 + 0x10) == -1)) {
      DAT_000554f4 = iVar2;
      uVar1 = gco2D_LoadSolidBrush
                        (*(undefined4 *)(param_1 + 4),0,*(undefined4 *)(param_1 + 0x14),
                         *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x30),
                         *(undefined4 *)(param_1 + 0x34));
    }
    else {
      DAT_000554f4 = iVar2;
      uVar1 = FUN_0001bdec(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0xc),
                           *(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                           *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                           *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
                           *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
    }
  }
  else {
    if (param_3 == 0) {
      DAT_000554f4 = DAT_000554f4 + 2;
      return 0xffffffff;
    }
    if (*(int *)(param_3 + 0x14) == 0) {
      uVar1 = 0xfffffffb;
      DAT_000554f4 = iVar2;
    }
    else {
      DAT_000554f4 = iVar2;
      if (param_2 != 0) {
        memcpy(*(void **)(param_3 + 0x24),*(void **)(param_1 + 0x28),*(size_t *)(param_1 + 0x2c));
        FUN_00021ac0(param_3,*(undefined4 *)(param_3 + 0x24),*(undefined4 *)(param_1 + 0x2c),1);
      }
      uVar1 = FUN_0001be84(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),
                           *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_3 + 0x18),
                           *(undefined4 *)(param_1 + 8));
    }
  }
  gcoOS_DebugStatus2Name(uVar1);
  DAT_000554f4 = DAT_000554f4 + 1;
  return uVar1;
}
