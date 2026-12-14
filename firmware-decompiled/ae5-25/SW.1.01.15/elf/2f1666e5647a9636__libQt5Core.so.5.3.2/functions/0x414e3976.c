// 功能：实现 toUShort：处理相关业务逻辑；调用 QByteArray::toUShort、nulTerminated、QLocaleData::bytearrayToUnsLongLong、FUN_414d7bbc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toUShort
// 地址：0x414e3976
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::toUShort(bool*, int) const */

uint __thiscall QByteArray::toUShort(QByteArray *this,bool *param_1,int param_2)

{
  uint uVar1;
  undefined8 uVar2;
  bool *local_1c;
  int iStack_18;

  local_1c = param_1;
  iStack_18 = param_2;
  nulTerminated();
  uVar2 = QLocaleData::bytearrayToUnsLongLong(local_1c + *(int *)(local_1c + 0xc),param_2,param_1);
  uVar1 = (uint)uVar2 & 0xffff;
  if ((int)((ulonglong)uVar2 >> 0x20) != 0 || (uint)uVar2 != uVar1) {
    if (param_1 != (bool *)0x0) {
      *param_1 = false;
    }
    uVar1 = 0;
  }
  FUN_414d7bbc(&local_1c);
  return uVar1;
}
