// 功能：功能未能确认；可见调用方 xmlRelaxNGFreeValidCtxt。
// 名称：FUN_000ad900
// 地址：0xad900
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000ad900(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
