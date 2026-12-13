// 功能：功能未能确认。
// 名称：XML_GetCurrentByteCount
// 地址：0x17e90
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int XML_GetCurrentByteCount(int param_1)

{
  if ((*(int *)(param_1 + 0x124) == 0) || (*(int *)(param_1 + 0x120) == 0)) {
    return 0;
  }
  return *(int *)(param_1 + 0x124) - *(int *)(param_1 + 0x120);
}
