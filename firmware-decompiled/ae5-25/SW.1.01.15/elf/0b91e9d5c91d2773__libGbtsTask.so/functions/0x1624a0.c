// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00162288、CsrIsSpace、FUN_001622d4、FUN_00162224、FUN_00162324，操作全局量 LAB_001624da、LAB_0016262c，根据条件分支处理，包含循环遍历。
// 名称：FUN_001624a0
// 地址：0x1624a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001624a0(char *param_1,char *param_2,int *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  undefined2 *puVar10;

  iVar2 = __stack_chk_guard;
  iVar9 = *param_4;
  uVar3 = (uint)*(ushort *)(iVar9 + 0xf0);
  if (uVar3 < 10) {
    iVar6 = *param_3;
    if (*param_3 != 0) goto LAB_001624da;
LAB_0016262c:
    *(short *)(iVar9 + 0xf0) = (short)uVar3 + 1;
    puVar10 = (undefined2 *)(iVar9 + uVar3 * 0x18);
    *param_3 = (int)puVar10;
  }
  else {
    uVar4 = FUN_00162288();
    *(undefined4 *)(iVar9 + 0xf4) = uVar4;
    iVar9 = *(int *)(*param_4 + 0xf4);
    uVar3 = (uint)*(ushort *)(iVar9 + 0xf0);
    *param_4 = iVar9;
    iVar6 = *param_3;
    if (iVar6 == 0) goto LAB_0016262c;
LAB_001624da:
    for (; *(int *)(iVar6 + 0x10) != 0; iVar6 = *(int *)(iVar6 + 0x10)) {
    }
    *(short *)(iVar9 + 0xf0) = (short)uVar3 + 1;
    puVar10 = (undefined2 *)(iVar9 + uVar3 * 0x18);
    *(undefined2 **)(iVar6 + 0x10) = puVar10;
  }
  do {
    pcVar7 = param_1 + 1;
    iVar9 = CsrIsSpace(*param_1);
    if (iVar9 == 0) {
      *(undefined4 *)(puVar10 + 4) = 0;
      *(char **)(puVar10 + 2) = param_1;
      *(undefined4 *)(puVar10 + 10) = 0;
      *(undefined4 *)(puVar10 + 8) = 0;
      *(undefined4 *)(puVar10 + 6) = 0;
      *puVar10 = 2;
      pcVar7 = (char *)FUN_001622d4(param_1,param_2);
      if (pcVar7 == (char *)0x0) break;
      if (*pcVar7 == '/') {
        if (pcVar7 + 1 < param_2) {
          *pcVar7 = '\0';
          if (iVar2 == __stack_chk_guard) {
            FUN_00162224(pcVar7 + 1,param_2);
            return;
          }
          goto LAB_001626e6;
        }
        break;
      }
      if (*pcVar7 != '>') {
        if (param_2 <= pcVar7 + 1) break;
        *pcVar7 = '\0';
        pcVar7 = (char *)FUN_00162324(pcVar7 + 1,param_2,puVar10 + 6,param_4);
        if (pcVar7 == (char *)0x0) break;
        if (*pcVar7 != '>') {
          *pcVar7 = '\0';
          if (((pcVar7 + 1 < param_2) && (iVar9 = FUN_00162224(pcVar7 + 1,param_2), iVar9 != 0)) &&
             (pcVar7 = (char *)(iVar9 + 1), (char *)(iVar9 + 1) < param_2)) goto LAB_00162578;
          break;
        }
      }
      if (pcVar7 + 1 < param_2) {
        *pcVar7 = '\0';
        pcVar7 = pcVar7 + 1;
        goto LAB_0016259c;
      }
      break;
    }
    param_1 = pcVar7;
  } while (pcVar7 < param_2);
  goto LAB_001625fc;
  while (pcVar7 = pcVar8, pcVar8 != param_2) {
LAB_00162578:
    pcVar8 = pcVar7 + 1;
    iVar9 = CsrIsSpace(*pcVar7);
    if (iVar9 == 0) goto LAB_001625fe;
  }
  goto LAB_001625fc;
  while (pcVar7 = pcVar8, pcVar8 != param_2) {
LAB_0016259c:
    pcVar8 = pcVar7 + 1;
    iVar9 = CsrIsSpace(*pcVar7);
    if (iVar9 == 0) {
      goto LAB_001625ba;
    }
  }
  goto LAB_001625fc;
  while (pcVar7 = (char *)FUN_001624a0(pcVar7 + 1,param_2,puVar10 + 10,param_4),
        pcVar7 != (char *)0x0) {
LAB_001625ba:
    while (cVar1 = *pcVar7, cVar1 != '<' && cVar1 != '\0') {
      *(char **)(puVar10 + 4) = pcVar7;
      while( true ) {
        pcVar5 = pcVar7 + 1;
        pcVar8 = pcVar7;
        if (!(*pcVar7 != '<' && *pcVar7 != '\0')) break;
        pcVar7 = pcVar5;
        if (param_2 <= pcVar5) goto LAB_001625fc;
      }
      do {
        pcVar5 = pcVar8;
        pcVar8 = pcVar5 + -1;
        iVar9 = CsrIsSpace(*pcVar8);
      } while (iVar9 != 0);
      *pcVar5 = '\0';
    }
    if (pcVar7[1] == '/') {
      if (((pcVar7 + 2 < param_2) && (iVar9 = FUN_00162224(pcVar7 + 2,param_2), iVar9 != 0)) &&
         (pcVar7 = (char *)(iVar9 + 1), (char *)(iVar9 + 1) < param_2)) goto LAB_001626b0;
      break;
    }
    if ((cVar1 == '!' || cVar1 == '?') || (iVar9 = CsrStrNICmp(pcVar7,&DAT_003129a4,3), iVar9 == 0))
    {
      if ((param_2 <= pcVar7 + 1) ||
         ((iVar9 = FUN_00162224(pcVar7 + 1,param_2), iVar9 == 0 ||
          (pcVar7 = (char *)(iVar9 + 1), param_2 <= (char *)(iVar9 + 1))))) break;
      while( true ) {
        pcVar8 = pcVar7 + 1;
        iVar9 = CsrIsSpace(*pcVar7);
        if (iVar9 == 0) break;
        pcVar7 = pcVar8;
        if (param_2 == pcVar8) goto LAB_001625fc;
      }
      goto LAB_001625ba;
    }
  }
  goto LAB_001625fc;
  while (pcVar7 = pcVar8, param_2 != pcVar8) {
LAB_001626b0:
    pcVar8 = pcVar7 + 1;
    iVar9 = CsrIsSpace(*pcVar7);
    if (iVar9 == 0) goto LAB_001625fe;
  }
LAB_001625fc:
  pcVar7 = (char *)0x0;
LAB_001625fe:
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_001626e6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar7);
}
