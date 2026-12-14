// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00008f78，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002772c
// 地址：0x2772c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002772c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;

  FUN_00008f78(param_1,0xff,param_2[param_2[1] + 2] << 2,param_2[1],param_4);
  if ((-*param_2 & 0x1fU) != 0) {
    *(uint *)(param_1 + (param_2[3] + 0x3fffffff) * 4) =
         *(uint *)(param_1 + (param_2[3] + 0x3fffffff) * 4) >> (-*param_2 & 0x1fU);
  }
  piVar2 = param_2;
  for (uVar1 = 1; uVar1 < (uint)param_2[1]; uVar1 = uVar1 + 1) {
    uVar3 = piVar2[2] - piVar2[3] & 0x1f;
    if (uVar3 != 0) {
      *(uint *)(param_1 + (piVar2[4] + 0x3fffffff) * 4) =
           *(uint *)(param_1 + (piVar2[4] + 0x3fffffff) * 4) >> uVar3;
    }
    piVar2 = piVar2 + 1;
  }
  return;
}
