// 功能：功能未能确认；可见对 signalFrontWheelInfo 的调用。
// 名称：test1
// 地址：0x3b954
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::test1() */

void __thiscall BleControl::test1(BleControl *this)

{
  signalFrontWheelInfo((int)this,tFPressure,0x10,0x17);
  tFPressure = tFPressure + 10;
  if (399 < tFPressure) {
    tFPressure = 100;
  }
  return;
}
