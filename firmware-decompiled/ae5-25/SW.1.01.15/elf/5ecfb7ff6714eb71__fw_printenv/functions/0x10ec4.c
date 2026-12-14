// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00010ec4
// 地址：0x10ec4
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

char * FUN_00010ec4(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar2 = (char *)(param_1 + -1);
  do {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar3 = param_2 + 1;
    if (cVar1 != *param_2) {
      if (*param_2 == '=' && cVar1 == '\0') {
        return pcVar3;
      }
      return (char *)0x0;
    }
    param_2 = pcVar3;
  } while (cVar1 != '=');
  return pcVar3;
}
