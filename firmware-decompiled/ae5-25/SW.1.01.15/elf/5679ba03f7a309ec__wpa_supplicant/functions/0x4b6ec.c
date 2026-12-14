// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004888a、FUN_000488a0、FUN_0004b260，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004b6ec
// 地址：0x4b6ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004b6ec(int param_1)

{
  code *pcVar1;

  if ((*(int *)(param_1 + 0xa88) != 0) || (*(int *)(param_1 + 0xab8) != 0)) {
    FUN_0004888a(param_1);
    *(undefined4 *)(param_1 + 0xa88) = 0;
    *(undefined4 *)(param_1 + 0xab8) = 0;
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x108);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(param_1 + 0x128),0,0);
  }
  if ((*(byte *)(param_1 + 0xc54) & 0x10) == 0) {
    FUN_000488a0(param_1);
  }
  FUN_0004b260(param_1 + 0xc7c);
  return;
}
