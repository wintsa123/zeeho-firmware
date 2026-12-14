// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5546、FUN_41552f68、QMapDataBase::freeTree、QMapDataBase::freeData，根据条件分支处理，返回处理结果。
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
