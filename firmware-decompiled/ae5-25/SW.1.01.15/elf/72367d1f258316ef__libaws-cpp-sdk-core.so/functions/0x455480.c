// 功能：功能未能确认；可见对 aws_logger_get、aws_channel_shutdown 的调用。
// 名称：FUN_00455480
// 地址：0x455480
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00455480(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  uint uVar2;

  if (param_4[0x11] != 0) {
    (*(code *)param_4[0x11])(param_1,param_2,param_3,param_4[0x13]);
  }
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x409), 4 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,5,0x409,"id=%p: tls negotiation result %d on channel %p",*param_4,param_3,
               *(undefined4 *)(param_2 + 4));
  }
  if (param_3 == 0) {
    FUN_0045537c(param_4,0,param_4[4]);
  }
  else {
    aws_channel_shutdown(*(undefined4 *)(param_2 + 4),param_3);
  }
  return;
}
