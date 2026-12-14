// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_copy_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00097b00
// 地址：0x97b00
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00097b00(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = param_1[3];
  if (iVar1 == param_1[1]) {
    return 0xdfb9b0bb;
  }
  iVar1 = av_copy_packet(param_2,iVar1 * 0x50 + *param_1,iVar1,0x50,param_4);
  if (iVar1 < 0) {
    return 0xfffffff4;
  }
  iVar1 = param_1[3];
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0xc);
  param_1[3] = iVar1 + 1;
  return 0;
}
