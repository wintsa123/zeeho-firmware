// 功能：BleControl 的测试方法：构造前轮胎压信号（固定参数 0x10/0x17）发送 signalFrontWheelInfo，并全局 tFPressure 每次加10、超过399时回绕到100。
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
