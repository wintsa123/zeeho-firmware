// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_414d6ebc
// 地址：0x414d6ebc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d6ebc(int param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [8];
  QVariant aQStack_28 [20];

  FUN_414d6aaa(auStack_30,param_1);
  while( true ) {
    iVar2 = param_1 + -0x18;
    iVar1 = (*param_2)(auStack_30,iVar2);
    if (iVar1 == 0) break;
    FUN_414d6af6(param_1,iVar2);
    param_1 = iVar2;
  }
  FUN_414d6af6(param_1,auStack_30);
  QVariant::~QVariant(aQStack_28);
  return;
}
