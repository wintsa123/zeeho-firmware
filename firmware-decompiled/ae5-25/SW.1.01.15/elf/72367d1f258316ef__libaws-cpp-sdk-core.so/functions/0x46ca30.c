// 功能：功能未能确认；可见对 aws_logger_get、aws_error_str 的调用。
// 名称：FUN_0046ca30
// 地址：0x46ca30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046ca30(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x40d), 4 < uVar2)) {
    pcVar4 = *(code **)*piVar1;
    uVar5 = *(undefined4 *)(param_4 + 4);
    uVar3 = aws_error_str(param_2);
    (*pcVar4)(piVar1,5,0x40d,
              "id=%p: token acquired callback invoked with error %s with token %p and nested token %p"
              ,uVar5,uVar3,param_4,param_3);
  }
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x40d), 5 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,6,0x40d,"id=%p: invoking on_retry_token_acquired callback",
               *(undefined4 *)(param_4 + 4));
  }
  aws_retry_token_acquire(param_4);
  if (param_2 == 0) {
    *(undefined4 *)(param_4 + 0x14) = param_3;
    (**(code **)(param_4 + 0x18))
              (*(undefined4 *)(*(int *)(param_4 + 0x10) + 4),0,param_4,
               *(undefined4 *)(param_4 + 0x24));
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x40d), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x40d,"id=%p: on_retry_token_acquired callback completed",
                 *(undefined4 *)(param_4 + 4));
    }
  }
  else {
    (**(code **)(param_4 + 0x18))
              (*(undefined4 *)(*(int *)(param_4 + 0x10) + 4),param_2,0,
               *(undefined4 *)(param_4 + 0x24));
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x40d), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x40d,"id=%p: on_retry_token_acquired callback completed",
                 *(undefined4 *)(param_4 + 4));
    }
  }
  aws_retry_token_release(param_4);
  return;
}
