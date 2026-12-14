// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41573610、FUN_41573a3c，操作全局量 LAB_41573858、LAB_4157389a，根据条件分支处理，包含循环遍历。
// 名称：FUN_415737fc
// 地址：0x415737fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415737fc(int *param_1,undefined4 param_2)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *local_28;
  int iStack_24;

  if (*(short *)((int)param_1 + 10) == -2) {
    local_28 = param_1;
    iStack_24 = param_2;
    FUN_41573610();
    iVar7 = (int)(short)param_1[2];
    iVar2 = *(int *)(*param_1 + 4) + -1;
    iVar5 = iVar7;
    if (iVar7 < 0) {
      iVar7 = 0;
      iVar5 = -1;
    }
    for (; iVar7 <= iVar2; iVar2 = iVar2 + -1) {
      local_28 = param_1;
      iStack_24 = iVar2;
      psVar1 = (short *)FUN_41573a3c(&local_28);
      if (*psVar1 == 0x2e) {
        iVar3 = iVar2;
        goto LAB_41573858;
      }
      local_28 = param_1;
      iStack_24 = iVar2;
      psVar1 = (short *)FUN_41573a3c(&local_28);
      if (*psVar1 == 0x2f) {
        iVar3 = -1;
        iVar5 = iVar2;
        goto LAB_4157389a;
      }
    }
    iVar3 = -1;
LAB_41573858:
    if (iVar2 == iVar5) {
LAB_4157389a:
      iVar6 = iVar3;
    }
    else {
      iVar6 = iVar3;
      do {
        while( true ) {
          iVar2 = iVar2 + -1;
          if (iVar2 < iVar7) goto LAB_4157389c;
          local_28 = param_1;
          iStack_24 = iVar2;
          psVar1 = (short *)FUN_41573a3c(&local_28);
          if (*psVar1 != 0x2e) break;
          iVar6 = iVar2;
        }
        local_28 = param_1;
        iStack_24 = iVar2;
        psVar1 = (short *)FUN_41573a3c(&local_28);
      } while (*psVar1 != 0x2f);
      iVar5 = iVar2;
    }
LAB_4157389c:
    *(short *)(param_1 + 2) = (short)iVar5;
    if (iVar6 == -1) {
      uVar4 = 0xffff;
    }
    else {
      if (iVar5 < 0) {
        iVar5 = iVar6;
      }
      else {
        iVar5 = iVar6 - iVar5;
      }
      uVar4 = (undefined2)iVar5;
    }
    *(undefined2 *)((int)param_1 + 10) = uVar4;
    if (iVar3 != -1) {
      if (iVar6 == iVar3) {
        *(undefined2 *)(param_1 + 3) = 0;
        return;
      }
      iVar3 = iVar3 - iVar6;
    }
    *(short *)(param_1 + 3) = (short)iVar3;
  }
  return;
}
