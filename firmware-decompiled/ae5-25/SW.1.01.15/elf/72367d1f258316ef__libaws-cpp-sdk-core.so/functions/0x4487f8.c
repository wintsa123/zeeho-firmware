// 功能：功能未能确认；可见对 aws_http_connection_get_channel 的调用。
// 名称：FUN_004487f8
// 地址：0x4487f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004487f8(int param_1,int param_2,undefined4 param_3)

{
  undefined4 local_14;

  if (*(int *)(param_1 + 0x7c) != 0) {
    (**(code **)(param_1 + 0x7c))(param_2,param_3,*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    local_14 = 0;
    if (param_2 != 0) {
      local_14 = aws_http_connection_get_channel(param_2);
    }
    (**(code **)(param_1 + 0x84))
              (*(undefined4 *)(param_1 + 0x34),param_3,local_14,*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  return;
}
