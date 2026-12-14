// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_realloc_array，使用字符串 "stream index %d is not valid "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a3980
// 地址：0xa3980
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000a3980(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int *piVar6;

  if (*(uint *)(param_1 + 0x18) <= param_3) {
    av_log(param_1,0x10,"stream index %d is not valid\n",param_3);
    return;
  }
  if (*(int *)(param_1 + 0x450) == 0) {
    return;
  }
  iVar3 = 0;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x454) + -4);
  while( true ) {
    puVar4 = puVar4 + 1;
    piVar6 = (int *)*puVar4;
    iVar3 = iVar3 + 1;
    if (*piVar6 == param_2) break;
    if (*(int *)(param_1 + 0x450) == iVar3) {
      return;
    }
  }
  if (piVar6[4] == 0) {
    iVar3 = piVar6[3];
    iVar2 = 1;
  }
  else {
    iVar3 = piVar6[3];
    puVar5 = (uint *)(iVar3 + -4);
    iVar1 = 0;
    do {
      iVar2 = iVar1;
      puVar5 = puVar5 + 1;
      iVar1 = iVar2 + 1;
      if (*puVar5 == param_3) {
        return;
      }
    } while (iVar1 != piVar6[4]);
    iVar2 = iVar2 + 2;
  }
  iVar3 = av_realloc_array(iVar3,iVar2,4);
  if (iVar3 == 0) {
    return;
  }
  iVar2 = piVar6[4];
  piVar6[3] = iVar3;
  piVar6[4] = iVar2 + 1;
  *(uint *)(iVar3 + iVar2 * 4) = param_3;
  return;
}
