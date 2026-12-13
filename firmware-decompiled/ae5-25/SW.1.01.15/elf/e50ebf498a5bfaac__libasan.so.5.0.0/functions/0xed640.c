// 功能：功能未能确认；可见将 0 写入 DAT_0058a020 的操作。
// 名称：FUN_000ed640
// 地址：0xed640
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000ed640(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  piVar2 = &DAT_0058a010;
  do {
    if (*piVar2 == param_1) {
      FUN_000e2a1c(&DAT_0058a010 + iVar1,&DAT_0058a014 + iVar1,(4 - iVar1) * 4);
      DAT_0058a020 = 0;
      return 1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 5);
  return 0;
}
