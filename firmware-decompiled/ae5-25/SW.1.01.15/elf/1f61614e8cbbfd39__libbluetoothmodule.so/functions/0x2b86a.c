// 功能：将调用转交给 btstartAutoConnectionAddr。
// 名称：btAutoConnectionAddr
// 地址：0x2b86a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAutoConnectionAddr(_BTAddr*) */

void BlueToothModule::btAutoConnectionAddr(_BTAddr *param_1)

{
  btstartAutoConnectionAddr(param_1);
  return;
}
