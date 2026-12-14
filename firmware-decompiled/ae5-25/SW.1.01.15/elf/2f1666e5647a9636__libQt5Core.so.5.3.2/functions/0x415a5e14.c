// 功能：实现 type：处理相关业务逻辑；调用 QMetaPropertyBuilder::type、d_func、FUN_414d5462，根据条件分支处理，返回处理结果。
// 名称：type
// 地址：0x415a5e14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::type() const */

QMetaPropertyBuilder * __thiscall QMetaPropertyBuilder::type(QMetaPropertyBuilder *this)

{
  int iVar1;

  iVar1 = d_func();
  if (iVar1 == 0) {
    *(undefined1 **)this = QArrayData::shared_null;
  }
  else {
    *(undefined4 *)this = *(undefined4 *)(iVar1 + 4);
    FUN_414d5462();
  }
  return this;
}
