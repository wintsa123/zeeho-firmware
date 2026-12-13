// 功能：功能未能确认；可见对 aws_retry_strategy_acquire_retry_token、aws_logger_get 的调用。
// 名称：FUN_00414734
// 地址：0x414734
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00414734(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;

  iVar5 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_00413c10(param_1,param_2,param_3);
  if (iVar1 != 0) {
    iVar5 = aws_retry_strategy_acquire_retry_token
                      (*(undefined4 *)(iVar5 + 4),0,0x4146a1,iVar1,100,0);
    if (iVar5 == 0) {
      return 0;
    }
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1802), 1 < uVar3)) {
      pcVar6 = *(code **)*piVar2;
      uVar4 = aws_last_error();
      uVar4 = aws_error_debug_str(uVar4);
      (*pcVar6)(piVar2,2,0x1802,
                "(id=%p): Cognito credentials provider failed to acquire retry token with error %s",
                param_1,uVar4);
    }
  }
  FUN_00413bbe(iVar1);
  return 0xffffffff;
}
