// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001fa0c
// 地址：0x1fa0c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

char * FUN_0001fa0c(char *param_1,char param_2)

{
  char cVar1;

  cVar1 = *param_1;
  if (cVar1 != param_2) {
    while (cVar1 != '\0') {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
      if (cVar1 == param_2) {
        return param_1;
      }
    }
    param_1 = (char *)0x0;
  }
  return param_1;
}
