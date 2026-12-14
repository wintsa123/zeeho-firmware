// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097640，根据条件分支处理，返回处理结果。
// 名称：FUN_0009767c
// 地址：0x9767c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_0009767c(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  if (param_2 != (int *)0x0) {
    if (*param_1 < *param_2) {
      iVar2 = FUN_0009767c(param_1,param_2[2]);
      param_2[2] = iVar2;
      return param_2;
    }
    if (*param_1 <= *param_2) {
      piVar1 = (int *)FUN_00097640(param_2);
      return piVar1;
    }
    iVar2 = FUN_0009767c(param_1,param_2[3]);
    param_2[3] = iVar2;
  }
  return param_2;
}
