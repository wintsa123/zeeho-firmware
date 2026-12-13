// 功能：功能未能确认；可见对 QMapDataBase::createNode、ExclusiveAccess 的调用。
// 名称：FUN_00033830
// 地址：0x33830
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00033830(int param_1,undefined4 *param_2,QVariant *param_3,bool param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = QMapDataBase::createNode(param_1,0x20,(QMapNodeBase *)0x8,param_4);
  piVar4 = (int *)*param_2;
  iVar3 = *piVar4;
  *(int **)(iVar2 + 0xc) = piVar4;
  if (1 < iVar3 + 1U) {
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  QVariant::QVariant((QVariant *)(iVar2 + 0x10),param_3);
  return iVar2;
}
