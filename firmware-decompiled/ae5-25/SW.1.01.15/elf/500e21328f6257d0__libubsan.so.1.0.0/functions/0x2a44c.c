// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0002a44c
// 地址：0x2a44c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a44c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  piVar1 = &DAT_004c3110;
  do {
    if (*piVar1 == 0) {
      (&DAT_004c3110)[iVar2] = param_1;
      return 1;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 != 5);
  return 0;
}
