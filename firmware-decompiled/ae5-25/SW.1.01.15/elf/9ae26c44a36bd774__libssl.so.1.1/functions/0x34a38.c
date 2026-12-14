// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00034a38
// 地址：0x34a38
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00034a52) */

int FUN_00034a38(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0xbc), iVar1 != 0)) ||
     (iVar1 = 0, *(int *)(param_1 + 0x4d0) == 0)) {
    return iVar1;
  }
  return *(int *)(*(int *)(param_1 + 0x4d0) + 8);
}
