// 功能：实现 CsrSbcDecode：解析输入并执行相应处理流程；调用 bitAllocate、calcLevels、FUN_0015010c、polyPhaseSynthesisSB4、polyPhaseSynthesisSB8，操作全局量 LAB_001505a2，根据条件分支处理，包含循环遍历。
// 名称：CsrSbcDecode
// 地址：0x150518
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSbcDecode(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  byte bVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;

  iVar1 = __stack_chk_guard;
  puVar11 = (undefined1 *)param_1[4];
  bitAllocate(param_1,puVar11[7],*puVar11,puVar11[6],puVar11[2],puVar11[4],puVar11[3]);
  calcLevels(param_1);
  *(undefined4 *)(param_1[4] + 0x10) = param_2;
  FUN_0015010c(param_1);
  iVar15 = param_1[4];
  if (*(char *)(iVar15 + 6) == '\x03') {
    uVar3 = (uint)*(byte *)(iVar15 + 1);
    iVar16 = *param_1;
    if (uVar3 == 0) goto LAB_001505a2;
    cVar5 = *(char *)(iVar15 + 2);
    uVar14 = 0;
    do {
      uVar2 = (uint)*(byte *)(iVar15 + 5);
      uVar8 = (ushort)(byte)(cVar5 - 1);
      if (cVar5 != '\0') {
        do {
          if ((int)(uVar2 << 0x1f) < 0) {
            piVar6 = *(int **)(iVar16 + uVar14 * 4);
            iVar4 = (int)(short)uVar8;
            iVar9 = piVar6[1];
            iVar12 = *piVar6;
            iVar13 = *(int *)(iVar9 + iVar4 * 4);
            iVar7 = *(int *)(iVar12 + iVar4 * 4);
            *(int *)(iVar12 + iVar4 * 4) = iVar7 + iVar13;
            *(int *)(iVar9 + iVar4 * 4) = iVar7 - iVar13;
          }
          uVar2 = uVar2 >> 1;
          uVar8 = uVar8 - 1 & 0xff;
        } while (uVar8 != 0xff);
        cVar5 = *(char *)(iVar15 + 2);
        uVar3 = (uint)*(byte *)(iVar15 + 1);
      }
      uVar14 = uVar14 + 1 & 0xff;
    } while (uVar14 < uVar3);
  }
  else {
    cVar5 = *(char *)(iVar15 + 2);
    uVar3 = (uint)*(byte *)(iVar15 + 1);
  }
  if (cVar5 == '\x04') {
    if (uVar3 != 0) {
      bVar10 = 0;
      do {
        polyPhaseSynthesisSB4(param_1,bVar10,param_3,param_1[6]);
        bVar10 = bVar10 + 1;
      } while (bVar10 < *(byte *)(param_1[4] + 1));
    }
  }
  else {
    bVar10 = 0;
    if (uVar3 != 0) {
      do {
        polyPhaseSynthesisSB8(param_1,bVar10,param_3,param_1[6]);
        bVar10 = bVar10 + 1;
        if (param_1[4] == 0) break;
      } while (bVar10 < *(byte *)(param_1[4] + 1));
    }
  }
LAB_001505a2:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
