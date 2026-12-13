// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：aws_channel_slot_insert_right
// 地址：0x453954
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_slot_insert_right(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) != 0) {
    *(int *)(*(int *)(param_1 + 0xc) + 8) = param_2;
  }
  *(int *)(param_1 + 0xc) = param_2;
  *(int *)(param_2 + 8) = param_1;
  return 0;
}
