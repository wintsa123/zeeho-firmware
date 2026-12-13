// 功能：功能未能确认；可见对 QTime::toString 的调用。
// 名称：operator<<
// 地址：0x414f2ffc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QTime const&) */

int * operator<<(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  QTextStream *this;
  int iVar2;
  int iVar3;
  int *local_28;
  int *piStack_24;
  undefined4 uStack_20;

  *(undefined1 *)(*param_2 + 0x14) = 0;
  local_28 = param_1;
  piStack_24 = param_2;
  uStack_20 = param_3;
  uVar1 = FUN_414f55f2(param_2,"QTime(");
  local_28 = (int *)&DAT_415e187c;
  QTime::toString((QString *)&piStack_24);
  uVar1 = FUN_414f5592(uVar1,(QString *)&piStack_24);
  FUN_414e29cc(uVar1,0x29);
  FUN_414d7bdc((QString *)&piStack_24);
  FUN_414d7bdc(&local_28);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar3 = *param_2;
  iVar2 = *(int *)(iVar3 + 0xc);
  *param_1 = iVar3;
  *(int *)(iVar3 + 0xc) = iVar2 + 1;
  return param_1;
}
