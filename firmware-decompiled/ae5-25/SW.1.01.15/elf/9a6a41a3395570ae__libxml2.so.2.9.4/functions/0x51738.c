// 功能：功能未能确认；可见对 xmlAllocParserInputBuffer 的调用。
// 名称：xmlParserInputBufferCreateFile
// 地址：0x51738
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlParserInputBufferCreateFile(int param_1,undefined4 param_2)

{
  int *piVar1;

  if (DAT_000f6fcc == 0) {
    FUN_00050678();
  }
  piVar1 = (int *)0x0;
  if ((param_1 != 0) && (piVar1 = (int *)xmlAllocParserInputBuffer(param_2), piVar1 != (int *)0x0))
  {
    *piVar1 = param_1;
    piVar1[1] = 0x50c01;
    piVar1[2] = (int)&LAB_00050d78_1;
  }
  return piVar1;
}
