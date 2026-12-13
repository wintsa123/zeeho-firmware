// 功能：功能未能确认；可见返回表达式 param_1 + 0x180。
// 名称：xmlCtxtGetLastError
// 地址：0x337f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlCtxtGetLastError(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x184) == 0)) {
    return 0;
  }
  return param_1 + 0x180;
}
