// 功能：功能未能确认；可见调用方 entry。
// 名称：FUN_000ed608
// 地址：0xed608
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000ed608(undefined4 param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  piVar1 = &DAT_0058a010;
  do {
    if (*piVar1 == 0) {
      (&DAT_0058a010)[iVar2] = param_1;
      return 1;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 != 5);
  return 0;
}
