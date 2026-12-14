// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00059afa
// 地址：0x59afa
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00059afa(char *param_1)

{
  char cVar1;

  if (param_1 == (char *)0x0) {
    return 0;
  }
  do {
    if (*param_1 == '/') {
      if (param_1[1] == '/') {
        return 1;
      }
      param_1 = param_1 + 1;
    }
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return 0;
}
