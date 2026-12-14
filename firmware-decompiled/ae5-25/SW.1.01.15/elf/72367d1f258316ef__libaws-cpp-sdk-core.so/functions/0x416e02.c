// 功能：销毁 IMDS 提供者实现：存在 IMDS 客户端时释放，否则走默认清理路径。
// 名称：FUN_00416e02
// 地址：0x416e02
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00416e02(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0) {
      FUN_00416e3a(param_1);
    }
    else {
      aws_imds_client_release(*piVar1);
    }
  }
  return;
}
