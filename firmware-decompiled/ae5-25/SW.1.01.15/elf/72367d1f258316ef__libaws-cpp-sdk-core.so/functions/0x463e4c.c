// 功能：功能未能确认；可见对 aws_logger_get 的调用。
// 名称：FUN_00463e4c
// 地址：0x463e4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00463e4c(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;

  *(undefined4 *)(param_1 + 0x108) = 0x80;
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 4 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,5,0x402,"id=%p fd=%d: connection failure",param_1,
               *(undefined4 *)(param_1 + 0xf8));
  }
  if (*(int *)(param_1 + 0x114) == 0) {
    if (*(int *)(param_1 + 0x118) != 0) {
      (**(code **)(param_1 + 0x118))(param_1,param_2,0,*(undefined4 *)(param_1 + 0x11c));
    }
  }
  else {
    (**(code **)(param_1 + 0x114))(param_1,param_2,*(undefined4 *)(param_1 + 0x11c));
  }
  return;
}
