// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_free_packet、av_freep，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00097d9c
// 地址：0x97d9c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00097d9c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (0 < param_1[1]) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      iVar1 = *param_1 + iVar2;
      iVar2 = iVar2 + 0x50;
      av_free_packet(iVar1);
    } while (iVar3 < param_1[1]);
  }
  av_freep(param_1);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  return;
}
