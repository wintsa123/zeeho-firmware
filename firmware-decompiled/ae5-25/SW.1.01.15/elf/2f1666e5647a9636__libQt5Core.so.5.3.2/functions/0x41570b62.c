// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createData、FUN_41570b04、FUN_414d5546、FUN_415705b4、QMapDataBase::recalcMostLeftNode，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41570b62
// 地址：0x41570b62
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41570b62(int *param_1)

{
  QMapDataBase *this;
  uint *puVar1;
  int iVar2;
  uint uVar3;

  if (*(uint *)*param_1 < 2) {
    return;
  }
  this = (QMapDataBase *)QMapDataBase::createData();
  if (*(int *)(*param_1 + 0xc) != 0) {
    puVar1 = (uint *)FUN_41570b04(*(int *)(*param_1 + 0xc),this);
    uVar3 = *puVar1;
    *(uint **)(this + 0xc) = puVar1;
    *puVar1 = uVar3 & 3 | (uint)(this + 8);
  }
  iVar2 = FUN_414d5546(*param_1);
  if (iVar2 == 0) {
    FUN_415705b4(*param_1);
  }
  *param_1 = (int)this;
  QMapDataBase::recalcMostLeftNode(this);
  return;
}
