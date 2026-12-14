// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrIsSpace、FUN_00162224、__stack_chk_fail、FUN_00162288，操作全局量 LAB_00162360、LAB_00162426，根据条件分支处理，包含循环遍历。
// 名称：FUN_00162324
// 地址：0x162324
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00162324(char *param_1,char *param_2,int *param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 *puVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 *puVar9;

  iVar1 = __stack_chk_guard;
  puVar9 = (undefined2 *)0x0;
  *param_3 = 0;
  cVar2 = *param_1;
LAB_00162360:
  iVar3 = CsrIsSpace(cVar2);
  if (iVar3 == 0) {
    cVar2 = *param_1;
    if (cVar2 == '>' || cVar2 == '/') goto LAB_00162426;
    if (cVar2 == '<') {
      if (((param_2 <= param_1 + 1) || (iVar3 = FUN_00162224(param_1 + 1,param_2), iVar3 == 0)) ||
         (param_1 = (char *)(iVar3 + 1), param_2 <= param_1)) goto LAB_00162424;
      cVar2 = *(char *)(iVar3 + 1);
      if (cVar2 == '>' || cVar2 == '/') {
LAB_00162426:
        if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail(param_1);
        }
        return;
      }
      goto LAB_00162360;
    }
    iVar3 = *param_4;
    uVar5 = (uint)*(ushort *)(iVar3 + 0xf0);
    if (uVar5 < 10) {
LAB_00162382:
      if (*param_3 == 0) {
        *(short *)(iVar3 + 0xf0) = (short)uVar5 + 1;
        puVar6 = (undefined2 *)(iVar3 + uVar5 * 0x18);
        *param_3 = (int)puVar6;
      }
      else {
        *(short *)(iVar3 + 0xf0) = (short)uVar5 + 1;
        puVar6 = (undefined2 *)(iVar3 + uVar5 * 0x18);
        *(undefined2 **)(puVar9 + 6) = puVar6;
      }
      *(undefined4 *)(puVar6 + 6) = 0;
      *puVar6 = 3;
      *(char **)(puVar6 + 2) = param_1;
      puVar9 = puVar6;
    }
    else {
      uVar4 = FUN_00162288();
      *(undefined4 *)(iVar3 + 0xf4) = uVar4;
      iVar3 = *(int *)(*param_4 + 0xf4);
      uVar5 = (uint)*(ushort *)(iVar3 + 0xf0);
      *param_4 = iVar3;
      if (uVar5 < 10) goto LAB_00162382;
    }
    while( true ) {
      pcVar7 = param_1 + 1;
      if (*param_1 == '=') break;
      param_1 = pcVar7;
      if (param_2 <= pcVar7) goto LAB_00162424;
    }
    do {
      pcVar8 = param_1;
      param_1 = pcVar8 + -1;
      iVar3 = CsrIsSpace(*param_1);
    } while (iVar3 != 0);
    *pcVar8 = '\0';
    while( true ) {
      pcVar8 = pcVar7 + 1;
      iVar3 = CsrIsSpace(*pcVar7);
      if (iVar3 == 0) break;
      pcVar7 = pcVar8;
      if (param_2 <= pcVar8) goto LAB_00162424;
    }
    if (puVar9 != (undefined2 *)0x0) {
      *(char **)(puVar9 + 4) = pcVar8;
    }
    if (pcVar8 < param_2) {
      while (param_1 = pcVar8 + 1, *pcVar8 != *pcVar7) {
        pcVar8 = param_1;
        if (param_1 == param_2) goto LAB_00162424;
      }
      if (param_2 <= param_1) goto LAB_00162424;
      cVar2 = pcVar8[1];
      *pcVar8 = '\0';
      if (cVar2 == '>' || cVar2 == '/') goto LAB_00162426;
      goto LAB_00162360;
    }
  }
  else {
    param_1 = param_1 + 1;
    if (param_1 < param_2) {
      cVar2 = *param_1;
      goto LAB_00162360;
    }
  }
LAB_00162424:
  param_1 = (char *)0x0;
  goto LAB_00162426;
}
