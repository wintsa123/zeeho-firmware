// 功能：功能未能确认；可见对 aws_logger_get、aws_channel_destroy 的调用。
// 名称：FUN_0045589c
// 地址：0x45589c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045589c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x409), 4 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,5,0x409,"id=%p: channel %p shutdown with error %d.",*param_3,param_1,param_2);
  }
  uVar3 = *(undefined4 *)*param_3;
  FUN_00455428(param_3,param_2,param_1);
  aws_channel_destroy(param_1);
  aws_socket_clean_up(param_3[5]);
  aws_mem_release(uVar3,param_3[5]);
  FUN_00455128(param_3);
  return;
}
