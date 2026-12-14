// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createData、FUN_41552e34、FUN_414d5546、FUN_41552f68、QMapDataBase::freeTree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41552fe0
// 地址：0x41552fe0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41552fe0(int *param_1)

{
  QMapDataBase *this;
  uint *puVar1;
  int iVar2;
  uint uVar3;
  QMapDataBase *this_00;

  if (*(uint *)*param_1 < 2) {
    return;
  }
  this = (QMapDataBase *)QMapDataBase::createData();
  if (*(int *)(*param_1 + 0xc) != 0) {
    puVar1 = (uint *)FUN_41552e34(*(int *)(*param_1 + 0xc),this);
    uVar3 = *puVar1;
    *(uint **)(this + 0xc) = puVar1;
    *puVar1 = uVar3 & 3 | (uint)(this + 8);
  }
  iVar2 = FUN_414d5546(*param_1);
  if (iVar2 == 0) {
    this_00 = (QMapDataBase *)*param_1;
    if (*(int *)(this_00 + 0xc) != 0) {
      FUN_41552f68();
      QMapDataBase::freeTree(this_00,*(QMapNodeBase **)(this_00 + 0xc),4);
    }
    QMapDataBase::freeData(this_00);
  }
  *param_1 = (int)this;
  QMapDataBase::recalcMostLeftNode(this);
  return;
}
