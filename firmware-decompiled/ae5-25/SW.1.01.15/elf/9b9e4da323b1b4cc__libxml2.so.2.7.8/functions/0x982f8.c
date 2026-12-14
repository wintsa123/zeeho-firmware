// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097e80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000982f8
// 地址：0x982f8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000982f8(undefined4 param_1,int param_2)

{
  int iVar1;

  while( true ) {
    if (param_2 == 0) {
      return 0;
    }
    iVar1 = FUN_00097e80(param_1,param_2);
    if (iVar1 != 0) break;
    param_2 = *(int *)(param_2 + 0x20);
  }
  return iVar1;
}
