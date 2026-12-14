// 功能：BleControl 后轮测试方法：以固定参数 0x10/0x1c 发送 signalRearWheelInfo，并全局 rFPressure 每次加10、超过399回绕到100。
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
