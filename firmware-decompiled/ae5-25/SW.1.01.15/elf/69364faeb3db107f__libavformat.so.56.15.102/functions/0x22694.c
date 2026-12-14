// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_feof、av_get_packet、av_free_packet、av_shrink_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00022694
// 地址：0x22694
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00022694(int param_1,int param_2)

{
  int iVar1;

  iVar1 = avio_feof(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    iVar1 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,0x400);
    if (iVar1 != 0x400) {
      if (iVar1 < 0) {
        av_free_packet(param_2);
        return iVar1;
      }
      av_shrink_packet(param_2,iVar1);
    }
    *(undefined4 *)(param_2 + 0x20) = 0;
  }
  else {
    iVar1 = -0x20464f45;
  }
  return iVar1;
}
