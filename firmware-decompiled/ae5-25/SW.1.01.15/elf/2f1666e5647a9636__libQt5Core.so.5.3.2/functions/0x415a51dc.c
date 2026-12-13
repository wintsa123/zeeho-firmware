// 功能：功能未能确认；可见对 QMapDataBase::createData、QMapDataBase::recalcMostLeftNode 的调用。
// 名称：FUN_415a51dc
// 地址：0x415a51dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415a51dc(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  QMapDataBase *this;
  int iVar3;

  iVar1 = FUN_414d5462(*param_2);
  if (iVar1 == 0) {
    iVar1 = QMapDataBase::createData();
    iVar3 = *param_2;
    *param_1 = iVar1;
    if (*(int *)(iVar3 + 0xc) != 0) {
      uVar2 = FUN_41570650(*(int *)(iVar3 + 0xc),iVar1);
      *(undefined4 *)(iVar1 + 0xc) = uVar2;
      this = (QMapDataBase *)*param_1;
      **(uint **)(this + 0xc) = **(uint **)(this + 0xc) & 3 | (uint)(this + 8);
      QMapDataBase::recalcMostLeftNode(this);
    }
  }
  else {
    *param_1 = *param_2;
  }
  return param_1;
}
