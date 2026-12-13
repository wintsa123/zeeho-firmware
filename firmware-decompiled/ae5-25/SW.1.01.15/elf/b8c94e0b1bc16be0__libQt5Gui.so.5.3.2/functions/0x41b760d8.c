// 功能：析构 QPagedPaintDevice 对象。
// 名称：~QPagedPaintDevice
// 地址：0x41b760d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPagedPaintDevice::~QPagedPaintDevice() */

QPagedPaintDevice * __thiscall QPagedPaintDevice::~QPagedPaintDevice(QPagedPaintDevice *this)

{
  *(undefined **)this = &DAT_41bf2758;
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
  }
  QPaintDevice::~QPaintDevice((QPaintDevice *)this);
  return this;
}
