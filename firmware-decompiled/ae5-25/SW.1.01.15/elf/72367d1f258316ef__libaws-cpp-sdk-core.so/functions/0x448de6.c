// 功能：功能未能确认；可见对 aws_http_stream_get_incoming_response_status、aws_logger_get 的调用。
// 名称：FUN_00448de6
// 地址：0x448de6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00448de6(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 local_20;
  code *local_1c;
  int *local_18;
  int local_14;

  if (param_2 == 0) {
    local_20 = 0xffffffff;
    local_14 = param_3;
    aws_http_stream_get_incoming_response_status(param_1,&local_20);
    *(undefined4 *)(local_14 + 0xc) = local_20;
    if (*(int *)(local_14 + 0xc) != 200) {
      local_18 = (int *)aws_logger_get();
      if ((local_18 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x801), 1 < uVar1)) {
        (**(code **)*local_18)
                  (local_18,2,0x801,"(%p) Proxy CONNECT request failed with status code %d",
                   *(undefined4 *)(local_14 + 0x10),*(undefined4 *)(local_14 + 0xc));
      }
      *(undefined4 *)(local_14 + 8) = 0x817;
    }
    local_1c = *(code **)(*(int *)(*(int *)(local_14 + 0x20) + 0x10) + 8);
    if (local_1c != (code *)0x0) {
      (*local_1c)(*(undefined4 *)(local_14 + 0x20),*(undefined4 *)(local_14 + 0xc));
    }
  }
  return 0;
}
