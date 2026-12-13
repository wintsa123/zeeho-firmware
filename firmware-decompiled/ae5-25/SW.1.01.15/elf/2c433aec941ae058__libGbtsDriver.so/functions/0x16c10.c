// 功能：通过过程链接表转发对 patch_config_read 的调用。
// 名称：patch_config_read
// 地址：0x16c10
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void patch_config_read(void)

{
  patch_config_read();
  return;
}
