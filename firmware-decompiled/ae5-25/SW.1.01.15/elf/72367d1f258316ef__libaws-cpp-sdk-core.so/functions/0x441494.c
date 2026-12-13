// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x168 处的操作。
// 名称：aws_h2_stream_complete
// 地址：0x441494
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h2_stream_complete(int param_1,undefined4 param_2)

{
  FUN_00440a10(param_1);
  *(undefined4 *)(param_1 + 0x168) = 2;
  FUN_00440a50(param_1);
  FUN_00441310(param_1);
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(param_1 + 0x20))(param_1,param_1 + 0x38,*(undefined4 *)(param_1 + 0x10));
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)(param_1 + 0x24))(param_1,param_2,*(undefined4 *)(param_1 + 0x10));
  }
  return;
}
