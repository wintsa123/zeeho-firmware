// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025aa4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00025aec
// 地址：0x25aec
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00025aec(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    return 0;
  }
  iVar3 = 0;
  do {
    iVar1 = FUN_00025aa4(param_1,param_2);
    if ((param_2 & 1) == 0) {
      return iVar3 + iVar1;
    }
    iVar2 = FUN_00025aec(*(undefined4 *)(param_1 + 0xc),param_2);
    param_1 = *(int *)(param_1 + 0x10);
    iVar3 = iVar3 + iVar2 + iVar1;
  } while (param_1 != 0);
  return iVar3;
}
