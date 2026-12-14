// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d53dc、FUN_000d5814，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000d7b38
// 地址：0xd7b38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d7b38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0xd58) != 0) {
    uVar1 = FUN_000d53dc();
    *(undefined4 *)(param_1 + 0xd58) = 0;
    *(byte *)(param_1 + 0x1d0) = *(byte *)(param_1 + 0x1d0) | 1;
    *(undefined4 *)(param_1 + 0xd5c) = 0;
    if (*(int *)(param_1 + 0x1c0) == 3) {
      FUN_000d5814(param_1,0,0,3,param_4);
    }
  }
  return uVar1;
}
