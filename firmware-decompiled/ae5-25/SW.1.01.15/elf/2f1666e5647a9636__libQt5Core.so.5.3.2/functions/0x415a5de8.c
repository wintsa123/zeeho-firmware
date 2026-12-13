// 功能：功能未能确认；可见对 d_func 的调用。
// 名称：name
// 地址：0x415a5de8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::name() const */

QMetaPropertyBuilder * __thiscall QMetaPropertyBuilder::name(QMetaPropertyBuilder *this)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)d_func();
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined1 **)this = QArrayData::shared_null;
  }
  else {
    *(undefined4 *)this = *puVar1;
    FUN_414d5462();
  }
  return this;
}
