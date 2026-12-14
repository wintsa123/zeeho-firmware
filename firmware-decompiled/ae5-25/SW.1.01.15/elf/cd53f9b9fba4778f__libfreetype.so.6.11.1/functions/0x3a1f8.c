// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0003a1f8
// 地址：0x3a1f8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

char * FUN_0003a1f8(int *param_1,undefined4 *param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;

  pcVar6 = (char *)0x0;
  *param_2 = 0;
  uVar2 = param_1[2];
  if (uVar2 == 0) {
    return (char *)0x0;
  }
  uVar7 = 0;
  pcVar1 = *(char **)*param_1;
  pcVar5 = pcVar1;
  while( true ) {
    cVar4 = *pcVar5;
    if (cVar4 != '\0') {
      pcVar3 = pcVar1 + (int)(pcVar6 + -1);
      do {
        pcVar6 = pcVar3 + (2 - (int)pcVar1);
        pcVar3 = pcVar3 + 1;
        *pcVar3 = cVar4;
        pcVar5 = pcVar5 + 1;
        cVar4 = *pcVar5;
      } while (cVar4 != '\0');
      uVar2 = param_1[2];
    }
    uVar7 = uVar7 + 1;
    if (uVar2 <= uVar7) break;
    pcVar1[(int)pcVar6] = ' ';
    pcVar6 = pcVar6 + 1;
    uVar2 = param_1[2];
    if (uVar2 <= uVar7) break;
    pcVar5 = *(char **)(*param_1 + uVar7 * 4);
  }
  cVar4 = ',';
  if (pcVar1 != "") {
    cVar4 = '\0';
  }
  if (pcVar1 != "") {
    pcVar1[(int)pcVar6] = cVar4;
  }
  *param_2 = pcVar6;
  return pcVar1;
}
