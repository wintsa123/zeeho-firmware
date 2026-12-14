// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c670a、FUN_000c67fe、FUN_00063f90、FUN_000c6812、FUN_00063fa2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00063fbe
// 地址：0x63fbe
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00063fbe(undefined2 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;

  if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_3 + 4);
  }
  iVar2 = FUN_000c670a(0,iVar2 + (param_2 + 2) * 2);
  if (iVar2 != 0) {
    if (param_2 != 0) {
      uVar1 = FUN_000c67fe(iVar2,0x100);
      puVar3 = param_1 + param_2;
      for (; puVar3 != param_1; param_1 = param_1 + 1) {
        FUN_00063f90(iVar2,*param_1);
      }
      FUN_000c6812(iVar2,uVar1);
    }
    if (param_3 != 0) {
      FUN_00063fa2(iVar2,param_3);
    }
    FUN_000c6770(iVar2);
  }
  return iVar2;
}
