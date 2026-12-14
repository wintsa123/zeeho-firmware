// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapNodeBase::previousNode、FUN_4193c534、FUN_4193bd2a、FUN_4193bda8、QMapDataBase::freeNodeAndRebalance，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4193c55a
// 地址：0x4193c55a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_4193c55a(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  QMapNodeBase *pQVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *local_14;

  puVar2 = (uint *)*param_1;
  local_14 = puVar2 + 2;
  if (local_14 != param_2) {
    puVar3 = param_2;
    if (1 < *puVar2) {
      uVar1 = puVar2[3];
      puVar3 = local_14;
      if (uVar1 != 0) {
        puVar3 = (uint *)puVar2[5];
      }
      iVar5 = 0;
      puVar6 = param_1;
      local_14 = param_2;
      while (param_2 != puVar3) {
        param_2 = (uint *)QMapNodeBase::previousNode();
        puVar2 = (uint *)local_14[3];
        uVar1 = param_2[3];
        if ((int)uVar1 < (int)puVar2) break;
        iVar5 = iVar5 + 1;
      }
      local_14 = (uint *)FUN_4193c534(param_1,param_2 + 3,uVar1,puVar2,puVar6);
      for (; puVar3 = local_14, iVar5 != 0; iVar5 = iVar5 + -1) {
        FUN_4193bd2a(&local_14);
      }
    }
    local_14 = puVar3;
    puVar2 = local_14;
    FUN_4193bd2a(&local_14);
    pQVar4 = (QMapNodeBase *)*param_1;
    FUN_4193bda8(puVar2 + 4);
    QMapDataBase::freeNodeAndRebalance(pQVar4);
  }
  return local_14;
}
