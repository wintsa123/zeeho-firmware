// 功能：功能未能确认；可见调用方 QDir::cd。
// 名称：FUN_41552b58
// 地址：0x41552b58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41552b58(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_41552aaa();
  operator_delete(param_1);
  return;
}
