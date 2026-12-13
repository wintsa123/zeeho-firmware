// 功能：功能未能确认；可见对 xmlHashFree 的调用。
// 名称：FUN_000aba58
// 地址：0xaba58
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000aba58(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_000aba58();
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_000aba58();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x1c),0);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x18),0);
  }
  (*xmlFree)(param_1);
  return;
}
