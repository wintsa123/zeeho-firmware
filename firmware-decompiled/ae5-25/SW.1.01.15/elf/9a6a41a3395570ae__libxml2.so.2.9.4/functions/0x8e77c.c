// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008e1ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008e77c
// 地址：0x8e77c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008e77c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_2 + 0x38) == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 0x24) & 1) != 0) {
    return 0;
  }
  *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
  iVar1 = FUN_0008e1ec(param_1,param_2,param_2 + 0x28,*(int *)(param_2 + 0x38),0);
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    uVar2 = 0;
  }
  return uVar2;
}
