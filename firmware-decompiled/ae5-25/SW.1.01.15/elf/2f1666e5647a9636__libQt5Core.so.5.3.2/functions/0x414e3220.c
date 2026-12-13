// 功能：QByteArray：设置 Num。
// 名称：setNum
// 地址：0x414e3220
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::setNum(double, char, int) */

QByteArray * __thiscall QByteArray::setNum(QByteArray *this,double param_1,char param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QString aQStack_20 [4];
  undefined4 local_1c;

  uVar2 = (uint)param_2;
  if (uVar2 - 0x41 < 0x1a) {
    uVar3 = 0x40;
    uVar2 = uVar2 + 0x20 & 0xff;
  }
  else {
    uVar3 = 0;
  }
  if (uVar2 == 0x65) {
    uVar4 = 0;
  }
  else if (uVar2 == 0x67) {
    uVar4 = 2;
  }
  else {
    uVar4 = 1;
  }
  uVar1 = FUN_414fd518();
  FUN_414fe4dc(SUB84(param_1,0),aQStack_20,uVar1,param_3,uVar4,0xffffffff,uVar3);
  QString::toLatin1_helper_inplace((QString *)&local_1c,aQStack_20);
  uVar3 = *(undefined4 *)this;
  *(undefined4 *)this = local_1c;
  local_1c = uVar3;
  FUN_414d7bbc((QString *)&local_1c);
  FUN_414d7bdc(aQStack_20);
  return this;
}
