// 功能：功能未能确认；可见对 aws_http_stream_release、aws_http_connection_make_request 的调用。
// 名称：FUN_004493e8
// 地址：0x4493e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004493e8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_c;

  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_40 = 0x30;
  local_34 = 0x448dad;
  local_30 = 0x448de7;
  uStack_2c = 0x448d6b;
  uStack_24 = 0x449143;
  uStack_3c = param_1;
  local_38 = param_2;
  uStack_14 = uStack_1c;
  local_c = param_2;
  if (*(int *)(param_2 + 0x1c) != 0) {
    aws_http_stream_release(*(undefined4 *)(param_2 + 0x1c));
  }
  uVar1 = aws_http_connection_make_request(*(undefined4 *)(local_c + 0x10),&local_40);
  *(undefined4 *)(local_c + 0x1c) = uVar1;
  if (*(int *)(local_c + 0x1c) == 0) {
    FUN_00448a34(local_c);
  }
  else {
    aws_http_stream_activate(*(undefined4 *)(local_c + 0x1c));
  }
  return;
}
