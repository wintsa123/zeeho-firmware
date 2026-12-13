// 功能：QTime：设置 HMS。
// 名称：setHMS
// 地址：0x414f1e08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::setHMS(int, int, int, int) */

void __thiscall QTime::setHMS(QTime *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = isValid(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (param_1 * 0xe10 + param_2 * 0x3c + param_3) * 1000 + param_4;
  }
  *(int *)this = iVar1;
  return;
}
