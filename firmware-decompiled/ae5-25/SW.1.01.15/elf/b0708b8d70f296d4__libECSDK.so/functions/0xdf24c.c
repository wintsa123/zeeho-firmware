// 功能：通过过程链接表转发对 ecLog 的调用。
// 名称：ecLog
// 地址：0xdf24c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecLog(void)

{
  ecLog();
  return;
}
