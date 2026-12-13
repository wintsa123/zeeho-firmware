// 功能：功能未能确认；可见对 QMapDataBase::freeTree、QMapDataBase::freeData 的调用。
// 名称：FUN_415b7a04
// 地址：0x415b7a04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415b7a04(undefined4 *param_1)

{
  int iVar1;
  QMapDataBase *this;

  iVar1 = FUN_414d5546(*param_1);
  if (iVar1 == 0) {
    this = (QMapDataBase *)*param_1;
    if (*(int *)(this + 0xc) != 0) {
      FUN_41552f68();
      QMapDataBase::freeTree(this,*(QMapNodeBase **)(this + 0xc),4);
    }
    QMapDataBase::freeData(this);
  }
  return param_1;
}
