// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00079eb4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007a2f8
// 地址：0x7a2f8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a2f8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if ((*(int *)(param_2 + 0x38) == 0) || ((*(uint *)(param_2 + 0x24) & 1) != 0)) {
    return 0;
  }
  *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
  iVar1 = FUN_00079eb4(param_1,param_2,param_2 + 0x28,*(int *)(param_2 + 0x38),0,param_2,param_3);
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  return 0;
}
