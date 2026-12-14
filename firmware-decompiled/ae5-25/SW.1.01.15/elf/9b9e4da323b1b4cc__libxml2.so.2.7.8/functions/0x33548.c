// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00033548
// 地址：0x33548
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * FUN_00033548(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    do {
      pcVar3 = param_1;
      param_1 = pcVar3 + 1;
    } while (*pcVar3 == ' ');
    while (cVar1 = *pcVar3, cVar1 != '\0') {
      if (cVar1 == ' ') {
        pcVar2 = pcVar3;
        do {
          pcVar3 = pcVar2;
          pcVar2 = pcVar3 + 1;
        } while (*pcVar3 == ' ');
        if (*pcVar3 != '\0') {
          *param_2 = ' ';
          param_2 = param_2 + 1;
        }
      }
      else {
        pcVar3 = pcVar3 + 1;
        *param_2 = cVar1;
        param_2 = param_2 + 1;
      }
    }
    *param_2 = '\0';
    if (param_2 != pcVar3) {
      return param_2;
    }
  }
  return (char *)0x0;
}
