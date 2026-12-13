// 功能：功能未能确认；通过 *param_1 + 0xc 处的函数指针间接调用。
// 名称：aws_logger_set_log_level
// 地址：0x56a054
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_logger_set_log_level(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = FUN_00569344(0x22);
  }
  else if (*(int *)(*param_1 + 0xc) == 0) {
    uVar1 = FUN_00569344(0x25);
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2);
  }
  return uVar1;
}
