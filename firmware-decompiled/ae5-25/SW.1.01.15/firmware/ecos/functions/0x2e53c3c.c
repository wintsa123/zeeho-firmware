// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d123a0、FUN_ram_02d122b0、FUN_ram_02e6869e、FUN_ram_02d1adb8，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e53c3c
// 地址：0x2e53c3c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e53c3c(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  iVar1 = FUN_ram_02d123a0(param_2,0);
  uVar2 = 7;
  if (-1 < iVar1) {
    iVar1 = FUN_ram_02d122b0(param_2,0);
    uVar2 = 6;
    if (iVar1 != 0) {
      iVar1 = FUN_ram_02d122b0(param_2,0x41100000);
      uVar2 = 5;
      if (iVar1 != 0) {
        iVar1 = FUN_ram_02d122b0(param_2,0x41400000);
        uVar2 = 4;
        if (iVar1 != 0) {
          iVar1 = FUN_ram_02d122b0(param_2,0x41a80000);
          uVar2 = 3;
          if (iVar1 != 0) {
            iVar1 = FUN_ram_02d122b0(param_2,0x41dc0000);
            uVar2 = 2;
            if (iVar1 != 0) {
              iVar1 = FUN_ram_02d122b0(param_2,0x41f00000);
              uVar2 = (uint)(iVar1 == 0);
            }
          }
        }
      }
    }
  }
  if (param_1 == 2) {
    _DAT_ram_9c001f58 = _DAT_ram_9c001f58 & 0xf8ffffff | uVar2 << 0x18;
  }
  else if (param_1 == 0xffff) {
    _DAT_ram_9c001f58 = uVar2 << 0x18 | uVar2 << 0x15 | _DAT_ram_9c001f58 & 0xf81fffff;
  }
  else {
    if (param_1 != 1) {
      _DAT_ram_9c001e18 = _DAT_ram_9c001e18 | 0x40000000;
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_MicOpGain");
      FUN_ram_02e6869e("invalid mic channel index\n");
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
      return 0xfffffff8;
    }
    _DAT_ram_9c001f58 = _DAT_ram_9c001f58 & 0xff1fffff | uVar2 << 0x15;
  }
  _DAT_ram_9c001e18 = _DAT_ram_9c001e18 & 0xbfffffff;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
