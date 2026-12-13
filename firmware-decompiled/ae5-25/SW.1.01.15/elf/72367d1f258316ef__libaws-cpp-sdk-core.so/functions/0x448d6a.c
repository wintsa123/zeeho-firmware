// 功能：功能未能确认；可见对 aws_http_stream_update_window 的调用。
// 名称：FUN_00448d6a
// 地址：0x448d6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00448d6a(undefined4 param_1,undefined4 *param_2,int param_3)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(*(int *)(param_3 + 0x20) + 0x10) + 0xc);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(param_3 + 0x20),param_2);
  }
  aws_http_stream_update_window(param_1,*param_2);
  return 0;
}
