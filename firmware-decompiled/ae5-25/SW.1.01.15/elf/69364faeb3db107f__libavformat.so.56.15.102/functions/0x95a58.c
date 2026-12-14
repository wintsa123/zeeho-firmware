// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、av_get_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00095a58
// 地址：0x95a58
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00095a58(int param_1,int param_2)

{
  int iVar1;

  iVar1 = avio_feof(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    iVar1 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,0x1000);
    if (-1 < iVar1) {
      *(undefined4 *)(param_2 + 0x20) = 0;
      *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xfffffffd;
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -5;
  }
  return iVar1;
}
