// 功能：功能未能确认；可见对 mutex_lock、seq_list_start_head 的调用。
// 名称：proto_seq_start
// 地址：0xc0618f1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void proto_seq_start(undefined4 param_1,undefined4 *param_2)

{
  undefined4 extraout_r1;

  mutex_lock(&DAT_c082e088);
  seq_list_start_head(&DAT_c082e094,extraout_r1,*param_2,param_2[1]);
  return;
}
