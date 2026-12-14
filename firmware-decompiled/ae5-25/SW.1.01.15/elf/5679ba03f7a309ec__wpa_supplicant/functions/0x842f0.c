// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020f40、FUN_00083fdc、free、FUN_00083ec4，读写参数对象字段。
// 名称：FUN_000842f0
// 地址：0x842f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000842f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00020f40(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_00020f40(*(undefined4 *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_00083fdc(param_1);
  free(*(void **)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x48) = 0;
  FUN_00083ec4(param_1,0,0,param_4);
  return;
}
