// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_000b3a5e、FUN_000b34be、FUN_000b3b86，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b3bc0
// 地址：0xb3bc0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b3bc0(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = 100;
  }
  else {
    iVar1 = *(int *)(param_2 + 4) + 100;
  }
  iVar1 = FUN_00020e90(iVar1);
  if (iVar1 == 0) {
    return;
  }
  FUN_000b3a5e(iVar1,param_1);
  if (param_2 != 0) {
    FUN_000b34be(iVar1,param_2);
  }
  FUN_000b3b86(iVar1,0,0x10);
  return;
}
