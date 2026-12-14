// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00094046
// 地址：0x94046
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_00094046(char *param_1,int param_2)

{
  char *pcVar1;

  pcVar1 = param_1 + param_2 * 0x20;
  while( true ) {
    if (param_1 == pcVar1) {
      return (char *)0x0;
    }
    if (*param_1 == '\0') break;
    if ((((*param_1 != -0x1b) && ((param_1[0xb] & 0x3fU) != 0xf)) && ((param_1[0xb] & 0x18U) == 8))
       && ((*(short *)(param_1 + 0x14) == 0 && (*(short *)(param_1 + 0x1a) == 0)))) {
      return param_1;
    }
    param_1 = param_1 + 0x20;
  }
  return (char *)0x0;
}
