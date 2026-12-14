// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapNodeBase::previousNode、FUN_419721d4、FUN_41970f08、QMapNodeBase::nextNode、QMapDataBase::freeNodeAndRebalance，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4197221e
// 地址：0x4197221e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_4197221e(undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;

  puVar1 = (uint *)*param_1;
  puVar2 = puVar1 + 2;
  if (puVar2 != param_2) {
    if (1 < *puVar1) {
      if (puVar1[3] != 0) {
        puVar2 = (uint *)puVar1[5];
      }
      iVar3 = 0;
      puVar1 = param_2;
      while ((puVar2 != puVar1 &&
             (puVar1 = (uint *)QMapNodeBase::previousNode(), (int)param_2[3] <= (int)puVar1[3]))) {
        iVar3 = iVar3 + 1;
      }
      FUN_419721d4(param_1);
      FUN_41970f08(*param_1,puVar1 + 3);
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        QMapNodeBase::nextNode();
      }
    }
    puVar2 = (uint *)QMapNodeBase::nextNode();
    QMapDataBase::freeNodeAndRebalance((QMapNodeBase *)*param_1);
  }
  return puVar2;
}
