// 功能：构造 QBitArray 对象。
// 名称：QBitArray
// 地址：0x414e239c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitArray::QBitArray(int, bool) */

QBitArray * __thiscall QBitArray::QBitArray(QBitArray *this,int param_1,bool param_2)

{
  char *pcVar1;
  int iVar2;

  if (param_1 < 1) {
    iVar2 = 0;
  }
  else {
    iVar2 = (param_1 + 7 >> 3) + 1;
  }
  QByteArray::QByteArray((QByteArray *)this,iVar2,0);
  if (0 < param_1) {
    pcVar1 = (char *)QByteArray::data((QByteArray *)this);
    if (param_2) {
      iVar2 = 0xff;
    }
    else {
      iVar2 = 0;
    }
    memset(pcVar1 + 1,iVar2,*(int *)(*(int *)this + 4) - 1);
    *pcVar1 = (char)*(undefined4 *)(*(int *)this + 4) * '\b' - (char)param_1;
    if ((param_2) && ((param_1 & 7U) != 0)) {
      iVar2 = (param_1 >> 3) + 1;
      pcVar1[iVar2] = (char)(1 << (param_1 & 7U)) - 1U & pcVar1[iVar2];
    }
  }
  return this;
}
