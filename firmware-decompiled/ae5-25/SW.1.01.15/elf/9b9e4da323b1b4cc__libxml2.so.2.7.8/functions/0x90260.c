// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x44 处的操作。
// 名称：xmlTextReaderMoveToElement
// 地址：0x90260
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderMoveToElement(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    return 0xffffffff;
  }
  if ((*(int *)(*(int *)(param_1 + 0x40) + 4) == 1) && (*(int *)(param_1 + 0x44) != 0)) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    return 1;
  }
  return 0;
}
