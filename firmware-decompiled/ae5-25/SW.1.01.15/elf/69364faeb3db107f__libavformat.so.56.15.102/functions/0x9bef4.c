// 功能：内部函数：作为内部辅助例程执行数据处理；调用 close、unlink，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009bef4
// 地址：0x9bef4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009bef4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x78) == 0) {
    close(*(int *)(iVar1 + 0x80));
    return 0;
  }
  unlink((char *)(iVar1 + 6));
  close(*(int *)(iVar1 + 0x80));
  return 0;
}
