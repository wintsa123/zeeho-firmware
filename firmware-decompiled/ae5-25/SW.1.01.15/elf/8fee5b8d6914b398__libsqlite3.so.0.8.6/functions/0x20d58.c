// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000208e0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00020d58
// 地址：0x20d58
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00020d58(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *param_2;
  if (0 < iVar4) {
    iVar2 = param_2[1];
    iVar3 = 0;
    do {
      iVar1 = FUN_000208e0(param_1,*(undefined4 *)(iVar2 + 4));
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x14;
      if (-1 < iVar1) {
        return 1;
      }
    } while (iVar3 != iVar4);
  }
  return 0;
}
