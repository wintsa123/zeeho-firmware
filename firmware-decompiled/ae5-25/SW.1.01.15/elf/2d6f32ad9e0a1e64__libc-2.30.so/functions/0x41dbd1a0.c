// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41dbd1a0
// 地址：0x41dbd1a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dbd1a0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x34) != 0) {
    return -1;
  }
  iVar1 = *(int *)(iVar2 + 0x28);
  if (*(int *)(iVar2 + 0x24) != iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}
