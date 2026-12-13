// 功能：功能未能确认；可见对 sprintf、config_key_write 的调用。
// 名称：config_key_write_int
// 地址：0x229c4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void config_key_write_int(undefined4 param_1,int param_2)

{
  char acStack_50 [68];

  if (param_2 < 0) {
    param_2 = 0;
  }
  sprintf(acStack_50,"%d",param_2);
  config_key_write(param_1,acStack_50);
  return;
}
