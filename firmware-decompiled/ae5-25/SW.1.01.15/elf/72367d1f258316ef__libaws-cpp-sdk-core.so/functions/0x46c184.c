// 功能：功能未能确认；可见对 aws_logger_get、aws_channel_shutdown 的调用。
// 名称：FUN_0046c184
// 地址：0x46c184
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046c184(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x403), 5 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,6,0x403,"id=%p: socket is now readable",
               *(undefined4 *)(*(int *)(param_3 + 4) + 0x10));
  }
  FUN_0046bea0(param_3);
  if ((param_2 != 0) && (*(char *)(param_3 + 0xac) != '\x01')) {
    aws_channel_shutdown(*(undefined4 *)(*(int *)(param_3 + 4) + 4),param_2);
  }
  return;
}
