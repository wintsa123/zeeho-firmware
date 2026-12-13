// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// 名称：aws_channel_slot_insert_left
// 地址：0x453a08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_slot_insert_left(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 8) != 0) {
    *(int *)(*(int *)(param_1 + 8) + 0xc) = param_2;
  }
  *(int *)(param_1 + 8) = param_2;
  *(int *)(param_2 + 0xc) = param_1;
  if (param_1 == *(int *)(*(int *)(param_1 + 4) + 8)) {
    *(int *)(*(int *)(param_1 + 4) + 8) = param_2;
  }
  return 0;
}
