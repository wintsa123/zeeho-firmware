// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000208a8
// 地址：0x208a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000208a8(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  if (0 < param_2[1]) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 8;
      iVar2 = iVar2 + 1;
      FUN_0001cfe0(param_1,*(undefined4 *)(*param_2 + iVar1));
    } while (iVar2 < param_2[1]);
  }
  FUN_0001cfe0(param_1,*param_2);
  FUN_0001cfe0(param_1,param_2);
  return;
}
