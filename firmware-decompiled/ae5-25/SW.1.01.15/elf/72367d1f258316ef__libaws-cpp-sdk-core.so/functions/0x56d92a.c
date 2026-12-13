// 功能：功能未能确认；可见对 memset 的调用。
// 名称：aws_run_command_result_init
// 地址：0x56d92a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_run_command_result_init(int param_1,void *param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == (void *)0x0)) {
    uVar1 = FUN_0056d8f4(0x22);
  }
  else {
    memset(param_2,0,0xc);
    uVar1 = 0;
  }
  return uVar1;
}
