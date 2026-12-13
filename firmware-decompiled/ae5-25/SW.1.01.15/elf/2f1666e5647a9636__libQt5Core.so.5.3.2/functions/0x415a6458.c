// 功能：功能未能确认；可见对 d_func 的调用。
// 名称：parameterNames
// 地址：0x415a6458
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::parameterNames() const */

QMetaMethodBuilder * __thiscall QMetaMethodBuilder::parameterNames(QMetaMethodBuilder *this)

{
  int iVar1;

  iVar1 = d_func();
  if (iVar1 == 0) {
    *(undefined1 **)this = QListData::shared_null;
  }
  else {
    FUN_41517740(this,iVar1 + 8);
  }
  return this;
}
