// 功能：功能未能确认；蓝牙模块接口 btGetVersion 通过 LAB_000299ec 间接转交，实际处理方法待核。
// 名称：btGetVersion
// 地址：0x2b744
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetVersion(unsigned char*, int) */

void BlueToothModule::btGetVersion(uchar *param_1,int param_2)

{
  (*(code *)&LAB_000299ec)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
