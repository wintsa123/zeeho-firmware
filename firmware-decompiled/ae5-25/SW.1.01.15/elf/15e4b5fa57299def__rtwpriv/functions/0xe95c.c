// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0000e658、FUN_00020bf4、FUN_00009138，根据条件分支处理，返回处理结果。
// 名称：FUN_0000e95c
// 地址：0xe95c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000e95c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  uVar1 = thunk_FUN_0000e658();
  iVar2 = FUN_00020bf4(uVar1,param_1);
  if (iVar2 == 0) {
    return 0;
  }
  piVar3 = (int *)FUN_00009138();
  *piVar3 = iVar2;
  return 0xffffffff;
}
