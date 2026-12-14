// 功能：推进 SRCU 宽限期批处理状态：切换读写索引、检测旧批次归零并处理回调队列
// 名称：srcu_advance_batches
// 地址：0xc0442cf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void srcu_advance_batches(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;

  puVar4 = param_1 + 5;
  uVar5 = *param_1;
  if (((puVar4 != (uint *)param_1[6]) || ((uint *)param_1[8] != param_1 + 7)) &&
     (iVar1 = try_check_zero(param_1,uVar5 & 1 ^ 1,param_2), iVar1 != 0)) {
    puVar6 = param_1 + 7;
    puVar3 = (uint *)param_1[8];
    if ((uint *)param_1[8] != puVar6) {
      *(uint *)param_1[10] = param_1[7];
      uVar2 = param_1[8];
      param_1[7] = 0;
      param_1[8] = (uint)puVar6;
      param_1[10] = uVar2;
      puVar3 = puVar6;
    }
    if (puVar4 != (uint *)param_1[6]) {
      if (param_2 < 2) {
        param_2 = 2;
      }
      *param_1 = *param_1 + 1;
      *puVar3 = param_1[5];
      uVar2 = param_1[6];
      param_1[5] = 0;
      param_1[6] = (uint)puVar4;
      param_1[8] = uVar2;
      iVar1 = try_check_zero(param_1,uVar5 & 1,param_2);
      if ((iVar1 != 0) && (puVar6 != (uint *)param_1[8])) {
        *(uint *)param_1[10] = param_1[7];
        uVar5 = param_1[8];
        param_1[7] = 0;
        param_1[8] = (uint)puVar6;
        param_1[10] = uVar5;
      }
    }
  }
  return;
}
