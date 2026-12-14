// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030abc
// 地址：0x30abc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00030abc(char *param_1)

{
  char *pcVar1;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return (char *)0x0;
  }
  pcVar1 = strdup(param_1);
  return pcVar1;
}
