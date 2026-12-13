// 功能：功能未能确认；可见对 d_func 的调用。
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
