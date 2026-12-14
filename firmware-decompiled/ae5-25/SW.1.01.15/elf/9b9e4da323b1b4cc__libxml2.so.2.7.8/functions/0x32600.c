// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x138、0x140、0x148。
// 名称：FUN_00032600
// 地址：0x32600
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * FUN_00032600(int param_1,int param_2)

{
  char *pcVar1;
  int iVar3;
  int iVar2;

  if (*(int *)(param_1 + 0x138) == param_2) {
    pcVar1 = *(char **)(param_1 + 0x140);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x148);
    do {
      iVar3 = iVar2;
      iVar2 = iVar3 + -2;
      if (iVar2 < 0) {
        return (char *)0x0;
      }
    } while (*(int *)(*(int *)(param_1 + 0x150) + iVar2 * 4) != param_2);
    pcVar1 = *(char **)(*(int *)(param_1 + 0x150) + (iVar3 + -1) * 4);
    if ((param_2 == 0) && (*pcVar1 == '\0')) {
      pcVar1 = (char *)0x0;
    }
  }
  return pcVar1;
}
