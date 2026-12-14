// 功能：把任务状态枚举转换为字符串：0 返回 "<Running>"，1 返回 "<Canceled>"，其他值返回 "<Unknown>"。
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
