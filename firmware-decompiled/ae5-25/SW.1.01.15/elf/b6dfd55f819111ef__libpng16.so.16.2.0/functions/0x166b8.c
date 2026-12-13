// 功能：功能未能确认；可见对 png_error、png_benign_error 的调用。
// 名称：FUN_000166b8
// 地址：0x166b8
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000166b8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [36];

  iVar1 = FUN_000162f0(auStack_3c,param_3);
  if ((iVar1 == 0) && (iVar1 = FUN_00016148(auStack_3c,param_3), iVar1 == 0)) {
    uVar2 = FUN_0001496c(param_1,param_2,param_3,auStack_3c,param_4);
  }
  else {
    if (iVar1 != 1) {
      *(ushort *)(param_2 + 0x4a) = *(ushort *)(param_2 + 0x4a) | 0x8000;
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"internal error checking chromaticities");
    }
    *(ushort *)(param_2 + 0x4a) = *(ushort *)(param_2 + 0x4a) | 0x8000;
    png_benign_error(param_1,"invalid chromaticities");
    uVar2 = 0;
  }
  return uVar2;
}
