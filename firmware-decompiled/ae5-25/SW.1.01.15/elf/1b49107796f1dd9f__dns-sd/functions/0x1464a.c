// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getopt，读写参数对象字段，返回处理结果。
// 名称：FUN_0001464a
// 地址：0x1464a
// 组件：dns-sd
// 反编译器：Ghidra 12.2

int FUN_0001464a(int param_1,char **param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = getopt(param_1,param_2,param_3);
  *param_4 = optind;
  return iVar1;
}
