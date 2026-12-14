// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail、CsrUtf8StrTruncate，操作全局量 LAB_001a066c，根据条件分支处理，包含循环遍历。
// 名称：FUN_001a060c
// 地址：0x1a060c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a060c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  bool bVar9;
  bool bVar10;

  iVar1 = __stack_chk_guard;
  puVar8 = (undefined4 *)(param_1 + 0x10);
  pcVar6 = (char *)*puVar8;
  uVar4 = 0;
  uVar7 = 0;
  while (cVar3 = *pcVar6, cVar3 != '\0') {
    uVar2 = 0;
    uVar5 = uVar4;
    while( true ) {
      uVar2 = uVar2 + 1;
      uVar4 = uVar5 + 1 & 0xffff;
      *(char *)(param_2 + uVar5) = cVar3;
      bVar10 = 0x1e < uVar2;
      bVar9 = uVar2 == 0x1f;
      if (uVar2 < 0x20) {
        bVar10 = 0x30 < uVar4;
        bVar9 = uVar4 == 0x31;
      }
      if (bVar10 && !bVar9) break;
      pcVar6 = pcVar6 + 1;
      cVar3 = *pcVar6;
      uVar5 = uVar4;
      if (cVar3 == '\0') goto LAB_001a066c;
    }
    uVar7 = uVar7 + 1;
    if (7 < uVar7 || 0x31 < uVar4) break;
    puVar8 = puVar8 + 1;
    pcVar6 = (char *)*puVar8;
    if (0x31 < uVar4) break;
  }
LAB_001a066c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_2,uVar4);
  }
  CsrUtf8StrTruncate();
  return;
}
