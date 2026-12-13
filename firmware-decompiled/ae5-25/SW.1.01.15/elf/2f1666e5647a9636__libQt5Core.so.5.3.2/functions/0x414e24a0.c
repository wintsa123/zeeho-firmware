// 功能：功能未能确认；可见对 QByteArray::resize、QByteArray::data 的调用。
// 名称：resize
// 地址：0x414e24a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitArray::resize(int) */

void __thiscall QBitArray::resize(QBitArray *this,int param_1)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  if (param_1 == 0) {
    QByteArray::resize((QByteArray *)this,0);
    return;
  }
  uVar2 = param_1 + 7;
  uVar3 = uVar2;
  if ((int)uVar2 < 0) {
    uVar3 = param_1 + 0xe;
  }
  iVar5 = *(int *)(*(int *)this + 4);
  QByteArray::resize((QByteArray *)this,((int)uVar3 >> 3) + 1);
  pcVar1 = (char *)QByteArray::data((QByteArray *)this);
  if (iVar5 * 8 < param_1) {
    memset(pcVar1 + iVar5,0,*(int *)(*(int *)this + 4) - iVar5);
  }
  else {
    uVar3 = param_1 & 7;
    if (uVar3 != 0) {
      uVar4 = param_1 & ~(param_1 >> 0x20);
      if (param_1 < 0) {
        uVar4 = uVar2;
      }
      if (-1 < -param_1) {
        uVar3 = -(-param_1 & 7U);
      }
      iVar5 = ((int)uVar4 >> 3) + 1;
      pcVar1[iVar5] = (char)(1 << (uVar3 & 0xff)) - 1U & pcVar1[iVar5];
    }
  }
  *pcVar1 = (char)*(undefined4 *)(*(int *)this + 4) * '\b' - (char)param_1;
  return;
}
