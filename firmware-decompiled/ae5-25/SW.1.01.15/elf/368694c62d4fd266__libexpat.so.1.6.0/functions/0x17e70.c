// 功能：实现 XML_GetErrorCode：输出日志或调试信息；根据条件分支处理，读写参数对象字段，使用常量 0x11c，返回处理结果。
// 名称：XML_GetErrorCode
// 地址：0x17e70
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int XML_GetErrorCode(int param_1)

{
  char in_NG;

  if (in_NG != '\0') {
    param_1 = *(int *)(param_1 + 0x11c);
  }
  return param_1;
}
