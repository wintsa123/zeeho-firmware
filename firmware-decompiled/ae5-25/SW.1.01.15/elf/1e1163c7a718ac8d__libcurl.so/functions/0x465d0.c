// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，返回处理结果。
// 名称：FUN_000465d0
// 地址：0x465d0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_000465d0(char *param_1,char *param_2)

{
  int iVar1;

  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
    return param_2 == (char *)0x0 && param_1 == (char *)0x0;
  }
  iVar1 = strcmp(param_1,param_2);
  return iVar1 == 0;
}
