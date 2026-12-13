// 功能：析构 QTouchDevice 对象。
// 名称：~QTouchDevice
// 地址：0x41aeeeac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchDevice::~QTouchDevice() */

QTouchDevice * __thiscall QTouchDevice::~QTouchDevice(QTouchDevice *this)

{
  int iVar1;
  void *pvVar2;

  pvVar2 = *(void **)this;
  if (pvVar2 != (void *)0x0) {
    iVar1 = FUN_41ad6ab4(*(undefined4 *)((int)pvVar2 + 8));
    if (iVar1 == 0) {
      QArrayData::deallocate(*(QArrayData **)((int)pvVar2 + 8),2,4);
    }
    operator_delete(pvVar2);
  }
  return this;
}
