// 功能：功能未能确认；可见对 aws_logger_get、aws_error_str 的调用。
// 名称：s_standard_retry_strategy_on_retry_ready
// 地址：0x46d118
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s_standard_retry_strategy_on_retry_ready(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;

  iVar4 = *(int *)(param_3 + 0xc);
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x40d), 5 < uVar2)) {
    pcVar5 = *(code **)*piVar1;
    uVar6 = *(undefined4 *)(param_1 + 4);
    uVar3 = aws_error_str(param_2);
    (*pcVar5)(piVar1,6,0x40d,
              "id=%p: invoking on_retry_ready callback with error %s, token %p, and nested token %p"
              ,uVar6,uVar3,param_3,param_1);
  }
  uVar3 = *(undefined4 *)(param_1 + 4);
  (**(code **)(iVar4 + 0x1c))(param_3,param_2,*(undefined4 *)(iVar4 + 0x24));
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x40d), 5 < uVar2)) {
    (**(code **)*piVar1)(piVar1,6,0x40d,"id=%p: on_retry_ready callback completed",uVar3);
  }
  aws_retry_token_release(param_3);
  return;
}
