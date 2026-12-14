// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00092964
// 地址：0x92964
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

char FUN_00092964(int *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;

  iVar4 = *param_3;
  if (iVar4 != 0) {
    pcVar3 = (char *)*param_2;
    pcVar5 = (char *)(iVar4 + -1);
    pcVar2 = pcVar3 + 1;
    cVar1 = *pcVar3;
    *param_2 = pcVar2;
    *param_3 = (int)pcVar5;
    if ((cVar1 != ' ') || (*param_1 != 2)) {
      return cVar1;
    }
    while (pcVar5 != (char *)0x0) {
      pcVar5 = pcVar3 + (iVar4 - (int)(pcVar2 + 1));
      if (*pcVar2 != ' ') {
        return '?';
      }
      *param_3 = (int)pcVar5;
      pcVar2 = pcVar2 + 1;
    }
    *param_2 = pcVar2;
  }
  return '\0';
}
