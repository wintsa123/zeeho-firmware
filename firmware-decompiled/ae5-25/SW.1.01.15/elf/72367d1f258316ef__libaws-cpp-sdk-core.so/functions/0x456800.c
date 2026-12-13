// 功能：功能未能确认；可见对 aws_server_bootstrap_release、aws_tls_connection_options_clean_up 的调用。
// 名称：FUN_00456800
// 地址：0x456800
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00456800(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 != (undefined4 *)0x0) {
    if (param_1[0x4c] != 0) {
      (*(code *)param_1[0x4c])(*param_1,param_1[0x65]);
    }
    uVar1 = *(undefined4 *)*param_1;
    aws_server_bootstrap_release(*param_1);
    if (*(char *)(param_1 + 0x66) != '\0') {
      aws_tls_connection_options_clean_up(param_1 + 0x4d);
    }
    aws_mem_release(uVar1,param_1);
  }
  return;
}
