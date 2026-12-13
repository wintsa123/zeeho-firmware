// 功能：功能未能确认；函数体调用了 FUN_000d570a。
// 名称：FUN_000d577e
// 地址：0xd577e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d577e(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0xd48) != 0) && (*(int *)(param_2 + 0x8c) == 0)) {
    if (*(int *)(param_1 + 0x148) << 0x1f < 0) {
      FUN_000d570a(param_1,2,param_2);
    }
    if (*(int *)(param_1 + 0x148) << 0x1e < 0) {
      FUN_000d570a(param_1,1,param_2,0);
    }
    if (*(int *)(param_1 + 0x148) << 0x1d < 0) {
      FUN_000d570a(param_1,2,param_2,1);
      return;
    }
  }
  return;
}
