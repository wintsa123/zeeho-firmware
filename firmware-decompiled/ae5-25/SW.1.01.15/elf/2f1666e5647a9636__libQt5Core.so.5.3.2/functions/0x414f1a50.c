// 功能：QDate：设置 日期。
// 名称：setDate
// 地址：0x414f1a50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::setDate(int, int, int) */

void __thiscall QDate::setDate(QDate *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = isValid(param_1,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0x8000000000000000;
  }
  else {
    uVar2 = FUN_414f1170(param_1,param_2,param_3);
  }
  *(undefined8 *)this = uVar2;
  FUN_414f5538(this);
  return;
}
