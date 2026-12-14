// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp，根据条件分支处理，返回处理结果。
// 名称：FUN_000832a4
// 地址：0x832a4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000832a4(char *param_1,char *param_2)

{
  size_t __n;
  int iVar1;

  __n = strlen(param_2);
  iVar1 = strncmp(param_1,param_2,__n);
  if (iVar1 == 0) {
    if ((param_1[__n] == '\0') || (param_1[__n] == '.')) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}
