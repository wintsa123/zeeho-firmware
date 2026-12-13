// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本；调用 strlen 计算字符串长度。
// 名称：operator<<
// 地址：0x2e860
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::TEMPNAMEPLACEHOLDERVALUE(android::TextOutput&, void const*) */

TextOutput * android::operator<<(TextOutput *param_1,void *param_2)

{
  size_t sVar1;
  char acStack_30 [36];

  snprintf(acStack_30,0x20,"%p",param_2);
  sVar1 = strlen(acStack_30);
  (**(code **)(*(int *)param_1 + 8))(param_1,acStack_30,sVar1);
  return param_1;
}
