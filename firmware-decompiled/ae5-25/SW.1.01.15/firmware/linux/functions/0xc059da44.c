// 功能：已废弃的 queue_type 属性写回调：不再改变队列类型，若设备带指定标志则打印“ignoring write to deprecated queue_type attribute”并接受写入，否则返回 -EINVAL。
// 名称：store_queue_type_field
// 地址：0xc059da44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
store_queue_type_field(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((int)((uint)*(byte *)(param_1 + -0x3f) << 0x1c) < 0) {
    sdev_prefix_printk(&DAT_c074e7f8,param_1 + -0xe8,0,
                       "ignoring write to deprecated queue_type attribute");
    return param_4;
  }
  return 0xffffffea;
}
