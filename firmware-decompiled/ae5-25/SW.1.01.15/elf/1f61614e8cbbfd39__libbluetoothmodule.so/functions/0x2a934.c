// 功能：通过过程链接表转发对 BlueToothModule::btPhoneDial 的调用。
// 名称：btPhoneDial
// 地址：0x2a934
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void BlueToothModule::btPhoneDial(_BTAddr *param_1,char *param_2)

{
  btPhoneDial(param_1,param_2);
  return;
}
