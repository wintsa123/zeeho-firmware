// 功能：BleControl 初始化时补发状态：根据 this+0x18/0x1c/0x20 发送前轮信号、this+0x2c/0x30/0x34 发送后轮信号，并在 this[0x29] 非0时发前轮丢失信号、this[0x3d] 非0时发后轮丢失信号。
// 名称：bleInit
// 地址：0x3b9bc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::bleInit() */

void __thiscall BleControl::bleInit(BleControl *this)

{
  signalFrontWheelInfo((int)this,*(int *)(this + 0x18),*(int *)(this + 0x1c),*(int *)(this + 0x20));
  signalRearWheelInfo((int)this,*(int *)(this + 0x2c),*(int *)(this + 0x30),*(int *)(this + 0x34));
  if (this[0x29] != (BleControl)0x0) {
    signalFrontWheelLoss(this);
  }
  if (this[0x3d] == (BleControl)0x0) {
    return;
  }
  signalRearWheelLoss(this);
  return;
}
