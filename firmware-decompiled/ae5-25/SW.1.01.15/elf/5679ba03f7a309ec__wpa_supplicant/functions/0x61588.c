// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_00060e6e、FUN_0005a760、FUN_0005ab78、FUN_0005a79c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00061588
// 地址：0x61588
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00061588(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (param_1[7] != 0) {
    iVar3 = *(int *)(param_1[7] + 4);
  }
  if ((*(int *)(*param_1 + 0x660) != 0) &&
     (iVar2 = *(int *)(*(int *)(*param_1 + 0x660) + 0x30), iVar2 != 0)) {
    iVar3 = iVar3 + *(int *)(iVar2 + 4);
  }
  iVar3 = FUN_00020e90(iVar3 + 0x14);
  if (iVar3 != 0) {
    if (param_1[7] != 0) {
      FUN_00060e6e();
    }
    if ((*(int *)(*param_1 + 0x660) != 0) && (*(int *)(*(int *)(*param_1 + 0x660) + 0x30) != 0)) {
      FUN_00060e6e(iVar3);
    }
    uVar1 = FUN_0005a760(iVar3);
    if (param_2 != 0) {
      FUN_0005ab78(iVar3,param_2);
    }
    FUN_0005a79c(iVar3,uVar1);
  }
  return iVar3;
}
