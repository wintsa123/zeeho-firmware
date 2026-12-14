// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4202dc90
// 地址：0x4202dc90
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202dc90(undefined4 *param_1,int *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar5;
  char *pcVar4;
  int iVar6;

  iVar6 = param_1[1];
  iVar2 = param_2[1];
  if (iVar6 != iVar2) {
    if (iVar6 <= iVar2) {
      iVar2 = iVar6;
    }
    if (iVar2 < param_3) {
      return 0;
    }
  }
  pcVar3 = (char *)*param_1;
  if (param_3 < iVar6) {
    iVar6 = param_3;
  }
  if (pcVar3 != pcVar3 + iVar6) {
    pcVar1 = (char *)(*param_2 + -1);
    pcVar5 = pcVar3;
    do {
      pcVar4 = pcVar5 + 1;
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 != *pcVar5) {
        return 0;
      }
      pcVar5 = pcVar4;
    } while (pcVar3 + iVar6 != pcVar4);
  }
  return 1;
}
