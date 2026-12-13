// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：aws_task_status_to_c_str
// 地址：0x56f716
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * aws_task_status_to_c_str(int param_1)

{
  char *pcVar1;

  if (param_1 == 0) {
    pcVar1 = "<Running>";
  }
  else if (param_1 == 1) {
    pcVar1 = "<Canceled>";
  }
  else {
    pcVar1 = "<Unknown>";
  }
  return pcVar1;
}
