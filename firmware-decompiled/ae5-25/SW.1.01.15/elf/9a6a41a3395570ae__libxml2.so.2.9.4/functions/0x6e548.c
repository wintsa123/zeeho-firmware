// 功能：功能未能确认；可见对 xmlHashFree、xmlResetError 的调用。
// 名称：xmlXPathFreeContext
// 地址：0x6e548
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathFreeContext(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 200) != 0) {
    FUN_00066f28();
  }
  xmlHashFree(*(undefined4 *)(param_1 + 0x58),xmlFree);
  *(undefined4 *)(param_1 + 0x58) = 0;
  xmlHashFree(*(undefined4 *)(param_1 + 0x28),0);
  *(undefined4 *)(param_1 + 0x28) = 0;
  xmlHashFree(*(undefined4 *)(param_1 + 0x10),0x6a7b9);
  *(undefined4 *)(param_1 + 0x10) = 0;
  xmlResetError(param_1 + 0x88);
  (*xmlFree)(param_1);
  return;
}
