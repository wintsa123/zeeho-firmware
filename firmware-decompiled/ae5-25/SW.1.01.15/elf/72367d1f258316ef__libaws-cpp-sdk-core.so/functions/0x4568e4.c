// 功能：功能未能确认；可见对 aws_logger_get、aws_channel_shutdown 的调用。
// 名称：FUN_004568e4
// 地址：0x4568e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004568e4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_4 + 8);
  if (puVar3[0x58] != 0) {
    (*(code *)puVar3[0x58])(param_1,param_2,param_3,puVar3[100]);
  }
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x409), 4 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,5,0x409,"id=%p: tls negotiation result %d on channel %p",*puVar3,param_3,
               *(undefined4 *)(param_2 + 4));
  }
  if (param_3 == 0) {
    FUN_00456888(param_4,0,*(undefined4 *)(param_2 + 4));
  }
  else {
    aws_channel_shutdown(*(undefined4 *)(param_2 + 4),param_3);
  }
  return;
}
