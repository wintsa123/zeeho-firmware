// 功能：实现 parameterTypes：处理相关业务逻辑；调用 QMetaMethodBuilder::parameterTypes、d_func、FUN_415a7d64，根据条件分支处理，返回处理结果。
// 名称：parameterTypes
// 地址：0x415a642c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::parameterTypes() const */

QMetaMethodBuilder * __thiscall QMetaMethodBuilder::parameterTypes(QMetaMethodBuilder *this)

{
  int iVar1;

  iVar1 = d_func();
  if (iVar1 == 0) {
    *(undefined1 **)this = QListData::shared_null;
  }
  else {
    FUN_415a7d64(this,iVar1);
  }
  return this;
}
