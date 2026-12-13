// 功能：功能未能确认。
// 名称：XML_GetCurrentByteIndex
// 地址：0x17e78
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int XML_GetCurrentByteIndex(int param_1)

{
  if (*(int *)(param_1 + 0x120) == 0) {
    return -1;
  }
  return *(int *)(param_1 + 0x24) - (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x120));
}
