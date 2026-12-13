// 功能：功能未能确认；蓝牙模块接口 btCreateBond 通过 LAB_00029ba0 间接转交，实际处理方法待核。
// 名称：btCreateBond
// 地址：0x2b6f6
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btCreateBond(_BTAddr*) */

void BlueToothModule::btCreateBond(_BTAddr *param_1)

{
  (*(code *)&LAB_00029ba0)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
