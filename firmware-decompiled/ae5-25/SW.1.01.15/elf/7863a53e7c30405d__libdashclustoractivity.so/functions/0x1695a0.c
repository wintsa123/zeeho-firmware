// 功能：功能未能确认；可见将 0x20 写入 this 偏移 0xa0 处的操作。
// 名称：InitWidget
// 地址：0x1695a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiFindDevice::InitWidget() */

void __thiscall WifiFindDevice::InitWidget(WifiFindDevice *this)

{
  *(int *)(this + 0xa8) =
       *(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10);
  *(undefined4 *)(this + 0xa0) = 0x20;
  *(undefined4 *)(this + 0xa4) = 0x8c;
  *(undefined4 *)(this + 0xac) = 0xa5;
  *(undefined4 *)(this + 0xb0) = 0x20;
  *(undefined4 *)(this + 0xb4) = 0xce;
  *(undefined4 *)(this + 0xb8) = 0x1ff;
  *(undefined4 *)(this + 0xbc) = 0x203;
  return;
}
