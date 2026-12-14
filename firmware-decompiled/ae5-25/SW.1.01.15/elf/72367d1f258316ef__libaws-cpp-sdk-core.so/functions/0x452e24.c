// 功能：触发通道销毁流程：记录日志并释放通道保持计数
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
