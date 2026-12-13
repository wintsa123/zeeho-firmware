// 功能：功能未能确认；可见将 0 写入 DAT_004c3120 的操作。
// 名称：FUN_0002a484
// 地址：0x2a484
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a484(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  piVar2 = &DAT_004c3110;
  do {
    if (*piVar2 == param_1) {
      FUN_0001f860(&DAT_004c3110 + iVar1,&DAT_004c3114 + iVar1,(4 - iVar1) * 4);
      DAT_004c3120 = 0;
      return 1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 5);
  return 0;
}
