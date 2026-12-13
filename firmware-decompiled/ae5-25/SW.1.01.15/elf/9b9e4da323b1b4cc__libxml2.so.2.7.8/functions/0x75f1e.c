// 功能：功能未能确认；函数体调用了 FUN_00075b74。
// 名称：FUN_00075f1e
// 地址：0x75f1e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00075f1e(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00075b74();
  }
  (*xmlFree)(param_1);
  return;
}
