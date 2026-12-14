// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f40、FUN_00020fc0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000960c0
// 地址：0x960c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000960c0(int *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = -1;
  }
  else {
    FUN_00020f40(*param_1);
    iVar1 = FUN_00020fc0(param_2);
    *param_1 = iVar1;
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}
