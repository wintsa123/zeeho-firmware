// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x74 处的操作。
// 名称：XML_SetExternalEntityRefHandlerArg
// 地址：0x17a4c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_SetExternalEntityRefHandlerArg(int param_1,int param_2)

{
  if (param_2 == 0) {
    param_2 = param_1;
  }
  *(int *)(param_1 + 0x74) = param_2;
  return;
}
