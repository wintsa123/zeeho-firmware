// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_000ac46a、FUN_00066f30、FUN_00020f5e、FUN_000202fa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00066f96
// 地址：0x66f96
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00066f96(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  if (param_2 == 0) {
    return;
  }
  if ((*(int *)(param_2 + 0x44) != 0) && (*(int *)(param_2 + 0x40) != 0)) {
    (**(code **)(*(int *)(param_2 + 0x40) + 0x10))();
  }
  free(*(void **)(param_2 + 0x5c));
  FUN_000ac46a(param_1,param_2);
  FUN_00066f30(param_2 + 0x70);
  free(*(void **)(param_2 + 0x74));
  FUN_00020f5e(*(undefined4 *)(param_2 + 0x7c));
  FUN_00020f5e(*(undefined4 *)(param_2 + 0x80));
  FUN_000202fa(param_2,0xec,extraout_r2,param_4);
  return;
}
