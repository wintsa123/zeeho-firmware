// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009127c
// 地址：0x9127c
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0009127c(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;

  cVar3 = *param_1;
  pcVar1 = param_1 + 1;
  pcVar2 = param_1 + 2;
  if ((cVar3 == 'c' && *pcVar1 == 'p') && *pcVar2 == 'u') {
    param_1 = (char *)0x1;
  }
  if ((cVar3 != 'c' || *pcVar1 != 'p') || *pcVar2 != 'u') {
    param_1 = (char *)0x0;
  }
  return param_1;
}
