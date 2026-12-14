// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp，根据条件分支处理，返回处理结果。
// 名称：FUN_0001bf88
// 地址：0x1bf88
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001bf88(char *param_1,size_t param_2,char *param_3,size_t param_4)

{
  int iVar1;

  if (param_2 == param_4) {
    iVar1 = strncmp(param_1,param_3,param_2);
    return iVar1;
  }
  return 1;
}
