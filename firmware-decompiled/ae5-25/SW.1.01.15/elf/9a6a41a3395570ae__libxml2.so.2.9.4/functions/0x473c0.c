// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000473c0
// 地址：0x473c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * FUN_000473c0(char *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  char *pcVar3;

  cVar2 = *param_1;
  if (cVar2 == '\0' || cVar2 == ':') {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    pcVar3 = param_1;
    do {
      pcVar3 = pcVar3 + 1;
      cVar2 = *pcVar3;
      iVar1 = iVar1 + 1;
    } while (cVar2 != '\0' && cVar2 != ':');
  }
  if (cVar2 == '\0') {
    return (char *)0x0;
  }
  *param_2 = iVar1;
  return param_1 + iVar1 + 1;
}
