// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a4b0 尾跳到 BlueToothModuleImpl::BTIMPL_RemoveBond(void*)，本件目标 0x3b264。伪代码可能省略透传参数。
// 名称：btRemoveBond
// 地址：0x2b702
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btRemoveBond(_BTAddr*) */

void BlueToothModule::btRemoveBond(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a4b4)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
