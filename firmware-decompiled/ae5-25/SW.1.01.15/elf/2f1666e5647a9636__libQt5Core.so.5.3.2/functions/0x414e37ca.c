// 功能：实现 toULongLong：处理相关业务逻辑；调用 QByteArray::toULongLong、nulTerminated、QLocaleData::bytearrayToUnsLongLong、FUN_414d7bbc，返回处理结果。
// 名称：toULongLong
// 地址：0x414e37ca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::toULongLong(bool*, int) const */

undefined8 __thiscall QByteArray::toULongLong(QByteArray *this,bool *param_1,int param_2)

{
  undefined8 uVar1;
  bool *local_14;

  local_14 = param_1;
  nulTerminated();
  uVar1 = QLocaleData::bytearrayToUnsLongLong(local_14 + *(int *)(local_14 + 0xc),param_2,param_1);
  FUN_414d7bbc(&local_14);
  return uVar1;
}
