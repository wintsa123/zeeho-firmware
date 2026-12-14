// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d894、FUN_00096a34，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00096fa8
// 地址：0x96fa8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00096fa8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_24 [2];

  iVar2 = *(int *)(param_1 + 8);
  while( true ) {
    local_24[0] = FUN_0002d894(*(undefined4 *)(iVar2 + 4),param_2,param_3);
    if ((local_24[0] < 1) || (*(int *)(iVar2 + 0xbc) == 0)) break;
    iVar1 = FUN_00096a34(iVar2 + 0xbc,param_2,local_24);
    if (-1 < iVar1) {
      return local_24[0];
    }
  }
  return local_24[0];
}
