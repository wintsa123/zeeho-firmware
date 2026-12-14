// 功能：实现 parameterNames：处理相关业务逻辑；调用 QMetaMethodBuilder::parameterNames、d_func、FUN_41517740，根据条件分支处理，返回处理结果。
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
