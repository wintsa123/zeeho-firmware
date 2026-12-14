// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001fa24
// 地址：0x1fa24
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

char * FUN_0001fa24(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  char cVar3;

  cVar1 = *param_1;
  pcVar2 = param_1;
  if (param_2 != cVar1) {
    cVar3 = cVar1;
    do {
      if (cVar3 == '\0') {
        if (cVar1 == '\0') {
          return param_1;
        }
        do {
          param_1 = param_1 + 1;
        } while (*param_1 != '\0');
        return param_1;
      }
      pcVar2 = pcVar2 + 1;
      cVar3 = *pcVar2;
    } while (cVar3 != param_2);
  }
  return pcVar2;
}
