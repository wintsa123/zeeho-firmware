// 功能：实现 sreset_set_trigger_point：设置、写入或发送数据；读写参数对象字段，使用常量 0x4558、0x8378。
// 名称：sreset_set_trigger_point
// 地址：0x6078e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sreset_set_trigger_point(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x4558) + 0x8378) = param_2;
  return;
}
