// 功能：功能未能确认；可见对 aws_logger_get、aws_channel_release_hold 的调用。
// 名称：aws_channel_destroy
// 地址：0x452e24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_channel_destroy(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x408), 4 < uVar2)) {
    (**(code **)*piVar1)(piVar1,5,0x408,"id=%p: destroying channel.",param_1);
  }
  aws_channel_release_hold(param_1);
  return;
}
