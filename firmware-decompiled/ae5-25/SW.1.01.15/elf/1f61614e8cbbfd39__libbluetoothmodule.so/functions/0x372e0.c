// 功能：功能未能确认；可见对 detach_helper 的调用。
// 名称：detach
// 地址：0x372e0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QList<_BTAddr>::detach() */

void __thiscall QList<_BTAddr>::detach(QList<_BTAddr> *this)

{
  if (**(uint **)this < 2) {
    return;
  }
  detach_helper((int)this);
  return;
}
