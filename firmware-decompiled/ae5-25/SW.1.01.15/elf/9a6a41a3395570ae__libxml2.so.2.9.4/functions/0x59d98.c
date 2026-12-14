// 功能：实现 xmlValidatePushCData：检查条件或比较数据并返回判断结果；调用 FUN_000554e8，使用字符串 "Element %s was declared EMPTY this one has co…"，根据条件分支处理，包含循环遍历。
// 名称：xmlValidatePushCData
// 地址：0x59d98
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlValidatePushCData(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;

  if (param_1 == 0) {
    return false;
  }
  if (param_3 < 1) {
    return true;
  }
  if (((0 < *(int *)(param_1 + 0x2c)) && (piVar3 = *(int **)(param_1 + 0x28), piVar3 != (int *)0x0))
     && (*piVar3 != 0)) {
    iVar4 = *(int *)(*piVar3 + 0x24);
    if (iVar4 == 1) {
      FUN_000554e8(param_1,piVar3[1],0x210,"Element %s was declared EMPTY this one has content\n",
                   *(undefined4 *)(piVar3[1] + 8),0,0);
      return false;
    }
    if (iVar4 != 4) {
      return iVar4 != 0;
    }
    pcVar1 = (char *)(param_2 + -1);
    pcVar2 = pcVar1 + param_3;
    do {
      pcVar1 = pcVar1 + 1;
      if ((0x17 < (byte)(*pcVar1 - 9)) ||
         (-1 < (int)((0x800013U >> (uint)(byte)(*pcVar1 - 9)) << 0x1f))) {
        FUN_000554e8(param_1,piVar3[1],0x1f8,
                     "Element %s content does not follow the DTD, Text not allowed\n",
                     *(undefined4 *)(piVar3[1] + 8),0,0);
        return false;
      }
    } while (pcVar1 != pcVar2);
  }
  return true;
}
