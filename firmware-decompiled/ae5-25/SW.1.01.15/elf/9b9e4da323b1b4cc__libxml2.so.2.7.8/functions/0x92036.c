// 功能：功能未能确认；可见对 xmlHashFree 的调用。
// 名称：FUN_00092036
// 地址：0x92036
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00092036(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00092036();
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00092036();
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
