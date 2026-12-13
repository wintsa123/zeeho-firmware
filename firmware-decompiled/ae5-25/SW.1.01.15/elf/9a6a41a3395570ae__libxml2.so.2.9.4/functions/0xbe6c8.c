// 功能：功能未能确认；可见对 xmlFreePattern 的调用。
// 名称：xmlFreePatternList
// 地址：0xbe6c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreePatternList(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = 0;
    xmlFreePattern();
    param_1 = iVar1;
  } while (iVar1 != 0);
  return;
}
