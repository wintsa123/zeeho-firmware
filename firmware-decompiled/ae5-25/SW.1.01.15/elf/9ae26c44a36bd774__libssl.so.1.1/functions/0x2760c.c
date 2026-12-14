// 功能：内部函数：作为内部辅助例程执行数据处理；调用 COMP_compress_block，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002760c
// 地址：0x2760c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0002760c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = COMP_compress_block(*(COMP_CTX **)(param_1 + 0x3e0),*(uchar **)(param_2 + 0x14),
                              *(int *)(param_2 + 8) + 0x400,*(uchar **)(param_2 + 0x18),
                              *(int *)(param_2 + 8));
  if (-1 < iVar1) {
    *(int *)(param_2 + 8) = iVar1;
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x14);
  }
  return -1 < iVar1;
}
