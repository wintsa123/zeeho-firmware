// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_410108ac
// 地址：0x410108ac
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_410108ac(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*param_1;
  pcVar1 = (char *)*puVar2;
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return (char *)0x0;
    }
    if (((*pcVar1 == 'L') && (pcVar1[1] == 'D')) && (pcVar1[2] == '_')) break;
    puVar2 = puVar2 + 1;
    pcVar1 = (char *)*puVar2;
  }
  *param_1 = puVar2 + 1;
  return pcVar1 + 3;
}
