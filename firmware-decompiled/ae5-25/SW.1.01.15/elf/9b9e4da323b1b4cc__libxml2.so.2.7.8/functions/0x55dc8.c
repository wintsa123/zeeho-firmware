// 功能：功能未能确认；可见对 xmlStrcasecmp 的调用。
// 名称：htmlIsBooleanAttr
// 地址：0x55dc8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlIsBooleanAttr(undefined4 param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = &DAT_000d5d60;
  do {
    if (*piVar2 == 0) {
      return 0;
    }
    iVar1 = xmlStrcasecmp(*piVar2,param_1);
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0);
  return 1;
}
