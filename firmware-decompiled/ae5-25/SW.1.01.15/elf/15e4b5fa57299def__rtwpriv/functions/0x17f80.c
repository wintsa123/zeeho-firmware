// 功能：功能未能确认；可见将 0 写入 DAT_0003e428 的操作。
// 名称：FUN_00017f80
// 地址：0x17f80
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00017f80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0000d2b4(DAT_0003e478,&DAT_0003e458,DAT_0003e428,&DAT_0003e478,param_4);
  if (iVar1 == -1) {
    if (param_1 == 0) {
      FUN_0001f598("<jemalloc>: write() failed during heap profile flush\n");
      if (DAT_0003e3c8 != '\0') {
        FUN_0000d860();
        goto LAB_00017fbc;
      }
    }
    uVar2 = 1;
  }
  else {
LAB_00017fbc:
    uVar2 = 0;
  }
  DAT_0003e428 = 0;
  return uVar2;
}
