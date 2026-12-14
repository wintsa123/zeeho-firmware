// 功能：内部函数：作为内部辅助例程执行数据处理；调用 close、__errno_location，使用字符串 "close"，根据条件分支处理，返回处理结果。
// 名称：FUN_000a883c
// 地址：0xa883c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000a883c(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = close(param_1);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    (*param_2)(param_3,"close",*piVar2);
    return 0;
  }
  return 1;
}
