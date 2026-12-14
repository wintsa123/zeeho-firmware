// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002cda6
// 地址：0x2cda6
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002cda6(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_2 + 0xc);
  if (iVar1 == 0) {
    iVar1 = memcmp(*(void **)(param_1 + 0x10),*(void **)(param_2 + 0x10),*(size_t *)(param_1 + 0xc))
    ;
  }
  return iVar1;
}
