// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createData、FUN_41972172、FUN_4186e0b6、FUN_41970914、QMapDataBase::recalcMostLeftNode，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419721d4
// 地址：0x419721d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419721d4(int *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (*(uint *)*param_1 < 2) {
    return;
  }
  iVar1 = QMapDataBase::createData();
  if (*(int *)(*param_1 + 0xc) != 0) {
    puVar2 = (uint *)FUN_41972172(*(int *)(*param_1 + 0xc),iVar1);
    uVar4 = *puVar2;
    *(uint **)(iVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | iVar1 + 8U;
  }
  iVar3 = FUN_4186e0b6(*param_1);
  if (iVar3 == 0) {
    FUN_41970914(*param_1);
  }
  *param_1 = iVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
