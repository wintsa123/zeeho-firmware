// 功能：功能未能确认；可见对 nulTerminated、QLocaleData::bytearrayToLongLong 的调用。
// 名称：toLong
// 地址：0x414e3898
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::toLong(bool*, int) const */

int __thiscall QByteArray::toLong(QByteArray *this,bool *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  bool *local_1c;
  int iStack_18;

  local_1c = param_1;
  iStack_18 = param_2;
  nulTerminated();
  uVar2 = QLocaleData::bytearrayToLongLong
                    (local_1c + *(int *)(local_1c + 0xc),param_2,param_1,(bool *)0x0);
  iVar1 = (int)uVar2;
  if (iVar1 >> 0x1f != (int)((ulonglong)uVar2 >> 0x20)) {
    if (param_1 != (bool *)0x0) {
      *param_1 = false;
    }
    iVar1 = 0;
  }
  FUN_414d7bbc(&local_1c);
  return iVar1;
}
