// 功能：功能未能确认；可见对 signalRearWheelInfo 的调用。
// 名称：test2
// 地址：0x3b988
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::test2() */

void __thiscall BleControl::test2(BleControl *this)

{
  signalRearWheelInfo((int)this,rFPressure,0x10,0x1c);
  rFPressure = rFPressure + 10;
  if (399 < rFPressure) {
    rFPressure = 100;
  }
  return;
}
