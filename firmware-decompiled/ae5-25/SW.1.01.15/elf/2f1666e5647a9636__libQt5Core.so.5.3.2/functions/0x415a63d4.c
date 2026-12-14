// 功能：实现 returnType：处理相关业务逻辑；调用 QMetaMethodBuilder::returnType、d_func、FUN_414d5462，根据条件分支处理，返回处理结果。
// 名称：returnType
// 地址：0x415a63d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::returnType() const */

QMetaMethodBuilder * __thiscall QMetaMethodBuilder::returnType(QMetaMethodBuilder *this)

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
