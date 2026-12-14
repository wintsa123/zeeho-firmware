// 功能：校验 HTTP 连接监控选项：选项非空、第三字段(p[2])非零且第一、第二字段不同时为零时返回 1，否则返回 0。
// 名称：aws_http_connection_monitoring_options_is_valid
// 地址：0x42882c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_http_connection_monitoring_options_is_valid(int *param_1)

{
  undefined1 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else if ((param_1[2] == 0) || (param_1[1] == 0 && *param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
