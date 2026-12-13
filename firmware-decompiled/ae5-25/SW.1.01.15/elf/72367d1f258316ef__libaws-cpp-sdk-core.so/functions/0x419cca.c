// 功能：功能未能确认；可见对 aws_logger_get、aws_retry_strategy_release 的调用。
// 名称：s_destroy
// 地址：0x419cca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s_destroy(int param_1)

{
  int *piVar1;
  uint uVar2;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 5 < uVar2)) {
    (**(code **)*piVar1)(piVar1,6,0x1802,"(id=%p): cleaning up credentials provider",param_1);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (*piVar1 != 0) {
    (**(code **)(piVar1[7] + 4))(*piVar1);
  }
  aws_retry_strategy_release(piVar1[8]);
  aws_credentials_provider_release(piVar1[4]);
  return;
}
