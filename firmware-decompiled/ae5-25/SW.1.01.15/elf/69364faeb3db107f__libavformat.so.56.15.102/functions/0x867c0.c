// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_init_packet、avio_close_dyn_buf、av_packet_from_data、av_freep，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000867c0
// 地址：0x867c0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000867c0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  av_init_packet();
  uVar1 = avio_close_dyn_buf(*param_2,param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *param_2 = 0;
  iVar2 = av_packet_from_data(param_1,uVar3,uVar1,0,param_4);
  if (iVar2 < 0) {
    av_freep(param_1 + 0x18);
    return iVar2;
  }
  return *(int *)(param_1 + 0x1c);
}
