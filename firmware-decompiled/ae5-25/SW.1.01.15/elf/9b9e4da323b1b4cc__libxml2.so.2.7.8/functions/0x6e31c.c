// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0006e31c
// 地址：0x6e31c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool FUN_0006e31c(char *param_1,char *param_2)

{
  char cVar1;

  if (param_1 == param_2) {
    return true;
  }
  if (param_1 == (char *)0x0) {
    cVar1 = *param_2;
  }
  else {
    cVar1 = *param_1;
    if (param_2 != (char *)0x0) {
      param_2 = param_2 + -1;
      do {
        param_2 = param_2 + 1;
        cVar1 = *param_1;
        if (cVar1 != *param_2) {
          return false;
        }
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return true;
    }
  }
  return cVar1 == '\0';
}
