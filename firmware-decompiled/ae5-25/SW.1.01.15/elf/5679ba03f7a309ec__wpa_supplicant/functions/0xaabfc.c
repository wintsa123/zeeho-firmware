// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000257a0、FUN_00024f92、FUN_000256e6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000aabfc
// 地址：0xaabfc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000aabfc(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int local_10;
  undefined4 uStack_c;

  local_10 = param_3;
  uStack_c = param_4;
  FUN_000257a0(0xaad55,param_1,0,param_4,param_1,param_2);
  if (*(int *)(param_1 + 0x200) != 0) {
    FUN_00024f92(&local_10);
    uVar1 = *(int *)(*(int *)(param_1 + 0x200) + 0x5c) - local_10;
    FUN_000256e6((uVar1 & ~((int)uVar1 >> 0x1f)) + 1,0,0xaad55,param_1,0);
  }
  return;
}
