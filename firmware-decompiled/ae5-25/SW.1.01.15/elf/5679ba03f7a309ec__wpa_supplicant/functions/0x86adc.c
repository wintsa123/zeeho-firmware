// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、free、FUN_000257a0，使用字符串 "WPS: Disabling AP PIN"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00086adc
// 地址：0x86adc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00086adc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_1 + 0xa74) == 0) {
    return;
  }
  FUN_000204c8(2,"WPS: Disabling AP PIN");
  iVar1 = **(int **)(*(int *)(param_1 + 0xa74) + 0x28);
  free(*(void **)(*(int *)(iVar1 + 8) + 0x2f4));
  *(undefined4 *)(*(int *)(iVar1 + 8) + 0x2f4) = 0;
  FUN_000257a0(0x86b21,param_1,0,param_4);
  return;
}
