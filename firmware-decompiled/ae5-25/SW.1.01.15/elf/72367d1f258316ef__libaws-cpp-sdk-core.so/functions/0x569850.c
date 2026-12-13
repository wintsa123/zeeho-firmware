// 功能：功能未能确认；可见将 param_1 写入 DAT_0068811c 的操作。
// 名称：aws_logger_set
// 地址：0x569850
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_logger_set(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    DAT_0068811c = &DAT_006880f0;
  }
  else {
    DAT_0068811c = param_1;
  }
  return;
}
