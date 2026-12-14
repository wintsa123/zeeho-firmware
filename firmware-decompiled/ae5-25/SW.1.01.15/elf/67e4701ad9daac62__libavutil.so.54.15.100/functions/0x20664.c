// 功能：实现 av_frame_set_qp_table：设置、写入或发送数据；调用 av_buffer_unref，读写参数对象字段，返回处理结果。
// 名称：av_frame_set_qp_table
// 地址：0x20664
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_frame_set_qp_table(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  av_buffer_unref(param_1 + 0x1d8);
  uVar1 = *(undefined4 *)(param_2 + 4);
  *(int *)(param_1 + 0x1d8) = param_2;
  *(undefined4 *)(param_1 + 0xb8) = param_4;
  *(undefined4 *)(param_1 + 0xb0) = uVar1;
  *(undefined4 *)(param_1 + 0xb4) = param_3;
  return 0;
}
