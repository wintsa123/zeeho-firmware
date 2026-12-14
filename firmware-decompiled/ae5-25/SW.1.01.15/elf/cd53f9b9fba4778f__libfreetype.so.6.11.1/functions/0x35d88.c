// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_DivFix，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00035d88
// 地址：0x35d88
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00035d88(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;

  (**(code **)(param_2 + 0x34))(param_2,6,&local_28,3);
  iVar2 = local_1c;
  if (local_1c < 0) {
    iVar2 = -local_1c;
  }
  uVar1 = FT_DivFix(1000,iVar2);
  *(undefined2 *)(param_1 + 0x44) = uVar1;
  if (iVar2 == 0x10000) {
    iVar3 = local_1c;
  }
  else {
    local_28 = FT_DivFix(local_28,iVar2);
    iVar3 = 0x10000;
    local_24 = FT_DivFix(local_24,iVar2);
    local_20 = FT_DivFix(local_20,iVar2);
    local_18 = FT_DivFix(local_18,iVar2);
    local_14 = FT_DivFix(local_14,iVar2);
  }
  *(int *)(param_1 + 0x1c8) = local_14 >> 0x10;
  *(int *)(param_1 + 0x1c0) = iVar3;
  *(undefined4 *)(param_1 + 0x1b4) = local_28;
  *(undefined4 *)(param_1 + 0x1b8) = local_20;
  *(undefined4 *)(param_1 + 0x1bc) = local_24;
  *(int *)(param_1 + 0x1c4) = (int)local_18._2_2_;
  return;
}
