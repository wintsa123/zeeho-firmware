// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_get_channel_layout_string，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00038d34
// 地址：0x38d34
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00038d34(undefined4 param_1,int param_2)

{
  undefined1 auStack_90 [132];

  if (*(int *)(param_2 + 0x10) == 0) {
    return;
  }
  av_get_channel_layout_string
            (auStack_90,0x80,0xffffffff,*(int *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x28),
             *(undefined4 *)(param_2 + 0x2c));
  return;
}
