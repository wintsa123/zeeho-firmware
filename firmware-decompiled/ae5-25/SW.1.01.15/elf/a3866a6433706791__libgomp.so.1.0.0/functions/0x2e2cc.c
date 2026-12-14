// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0002e2cc
// 地址：0x2e2cc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0002e2cc(int param_1,int param_2)

{
  int iVar1;

  if (param_2 != 0) {
    do {
      iVar1 = FUN_0002e2cc(param_1,*(undefined4 *)(param_2 + 0x10));
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = *(int *)(param_2 + 4) + (param_1 + 6) * -8;
      if (*(int *)(iVar1 + 0x6c) == 2) {
        return iVar1;
      }
      param_2 = *(int *)(param_2 + 0xc);
    } while (param_2 != 0);
  }
  return 0;
}
