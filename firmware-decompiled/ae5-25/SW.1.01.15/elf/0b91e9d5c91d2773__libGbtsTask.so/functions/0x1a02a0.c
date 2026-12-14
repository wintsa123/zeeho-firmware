// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrUtf8StrTruncate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001a02a0
// 地址：0x1a02a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a02a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;

  iVar1 = __stack_chk_guard;
  iVar7 = *param_2;
  piVar8 = (int *)(param_1 + 4);
  if (iVar7 == 0) {
    uVar3 = 0;
    piVar9 = piVar8;
    do {
      piVar9 = piVar9 + 1;
      if (*piVar9 == 0) break;
      pcVar5 = (char *)(*piVar9 + -1);
      uVar6 = uVar3 + 0x20;
      do {
        pcVar5 = pcVar5 + 1;
        if (*pcVar5 == '\0' || 0x31 < uVar3) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 != uVar6);
    } while (piVar9 != (int *)(param_1 + 0x24));
    iVar7 = CsrPmemAlloc(uVar3 + 1);
    *param_2 = iVar7;
  }
  uVar3 = 0;
  do {
    piVar8 = piVar8 + 1;
    iVar2 = *piVar8;
    if (iVar2 == 0) break;
    iVar4 = 0;
    while (pcVar5 = (char *)(iVar2 + iVar4), uVar3 < 0x32 && *pcVar5 != '\0') {
      iVar4 = iVar4 + 1;
      *(char *)(iVar7 + uVar3) = *pcVar5;
      uVar3 = uVar3 + 1;
      if (iVar4 == 0x20) {
        iVar7 = *param_2;
        break;
      }
      iVar7 = *param_2;
      iVar2 = *piVar8;
    }
  } while (piVar8 != (int *)(param_1 + 0x24));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrUtf8StrTruncate(iVar7,uVar3);
  return;
}
