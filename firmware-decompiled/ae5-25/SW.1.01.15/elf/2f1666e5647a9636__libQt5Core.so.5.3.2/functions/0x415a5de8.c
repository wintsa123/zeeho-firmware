// 功能：实现 name：处理相关业务逻辑；调用 QMetaPropertyBuilder::name、d_func、FUN_414d5462，根据条件分支处理，返回处理结果。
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
