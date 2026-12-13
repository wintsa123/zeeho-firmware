// 功能：功能未能确认；可见对 aws_logger_get 的调用。
// 名称：FUN_00460a5c
// 地址：0x460a5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00460a5c(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x401), 5 < uVar2)) {
    (**(code **)*piVar1)(piVar1,6,0x401,"id=%p: notified of cross-thread tasks to schedule",param_1)
    ;
  }
  if ((param_3 & 1) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x28) + 0xe8) = 1;
  }
  return;
}
