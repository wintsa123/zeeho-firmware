// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d216c、FUN_000d5814，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cdf42
// 地址：0xcdf42
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cdf42(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 1;
  *(undefined2 *)(param_1 + 0x38c) = 0;
  iVar1 = FUN_000d216c();
  if (iVar1 == 1) {
    *(byte *)(param_1 + 0x366) = *(byte *)(param_1 + 0x366) & 0xfb;
    return;
  }
  FUN_000d5814(param_1,0,0,param_4);
  return;
}
