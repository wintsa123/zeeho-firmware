// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021110
// 地址：0x21110
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00021110(int param_1)

{
  int *piVar1;

  piVar1 = (int *)FUN_000252ba((param_1 + 7U >> 3) + 8);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)(piVar1 + 2);
    piVar1[1] = param_1;
  }
  return;
}
