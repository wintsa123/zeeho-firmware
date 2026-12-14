// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00091476
// 地址：0x91476
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00091476(int param_1)

{
  int iVar1;
  byte *pbVar2;

  pbVar2 = (byte *)(param_1 + -1);
  iVar1 = 0;
  while( true ) {
    pbVar2 = pbVar2 + 1;
    if (*pbVar2 == 0) break;
    iVar1 = iVar1 * 0x3f + (uint)*pbVar2;
  }
  return iVar1;
}
