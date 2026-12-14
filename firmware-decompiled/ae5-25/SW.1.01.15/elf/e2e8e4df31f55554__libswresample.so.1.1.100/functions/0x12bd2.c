// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_get_bytes_per_sample、av_sample_fmt_is_planar，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012bd2
// 地址：0x12bd2
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00012bd2(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1 + 0x94) = param_2;
  uVar1 = av_get_bytes_per_sample(param_2);
  *(undefined4 *)(param_1 + 0x88) = uVar1;
  uVar1 = av_sample_fmt_is_planar(param_2);
  if (*(int *)(param_1 + 0x84) == 1) {
    uVar1 = 1;
  }
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  return;
}
