// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00081544
// 地址：0x81544
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * FUN_00081544(char *param_1)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)0x0;
  if (*param_1 != '\0') {
    iVar2 = 1 - (int)param_1;
    do {
      pcVar1 = param_1 + iVar2;
      param_1 = param_1 + 1;
    } while (*param_1 != '\0');
  }
  return pcVar1;
}
