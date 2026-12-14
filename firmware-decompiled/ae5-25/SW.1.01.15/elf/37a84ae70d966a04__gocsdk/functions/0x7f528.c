// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007f000、__stack_chk_fail，操作全局量 DAT_0009801c、DAT_00098014，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007f528
// 地址：0x7f528
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007f528(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  undefined2 uVar5;
  short *psVar6;
  int iVar7;
  short *psVar8;
  undefined2 *puVar9;
  int iStack_1430;
  int local_142c [319];
  int iStack_f30;
  int local_f2c [319];
  int iStack_a30;
  int local_a2c [319];
  int iStack_530;
  int local_52c [320];
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_3 == 0) {
    FUN_0007f000(local_142c,0,local_a2c,&DAT_0009801c,param_5);
    FUN_0007f000(local_f2c,0,local_52c,&DAT_00098014,param_6);
  }
  else {
    psVar6 = (short *)(param_2 + -2);
    psVar8 = (short *)(param_1 + -2);
    piVar3 = &iStack_1430;
    piVar4 = &iStack_f30;
    do {
      psVar8 = psVar8 + 1;
      sVar1 = *psVar8;
      psVar6 = psVar6 + 1;
      sVar2 = *psVar6;
      piVar3 = piVar3 + 1;
      *piVar3 = ((int)sVar1 + (int)sVar2) * 0x400;
      piVar4 = piVar4 + 1;
      *piVar4 = ((int)sVar1 - (int)sVar2) * 0x400;
    } while (psVar8 != (short *)(param_1 + (param_3 + 0x7fffffff) * 2));
    FUN_0007f000(local_142c,param_3,local_a2c,&DAT_0009801c,param_5);
    FUN_0007f000(local_f2c,param_3,local_52c,&DAT_00098014,param_6);
    piVar3 = &iStack_a30;
    piVar4 = &iStack_530;
    puVar9 = (undefined2 *)(param_4 + 2);
    do {
      piVar4 = piVar4 + 1;
      iVar7 = *piVar4 + 0x200 >> 10;
      if (iVar7 < 0x8000) {
        if (iVar7 < -0x8000) {
          uVar5 = 0x8000;
        }
        else {
          uVar5 = (undefined2)iVar7;
        }
      }
      else {
        uVar5 = 0x7fff;
      }
      piVar3 = piVar3 + 1;
      iVar7 = *piVar3;
      puVar9[-1] = uVar5;
      iVar7 = iVar7 + 0x200 >> 10;
      if (iVar7 < 0x8000) {
        if (iVar7 < -0x8000) {
          uVar5 = 0x8000;
        }
        else {
          uVar5 = (undefined2)iVar7;
        }
      }
      else {
        uVar5 = 0x7fff;
      }
      *puVar9 = uVar5;
      puVar9 = puVar9 + 2;
    } while (piVar4 != local_52c + param_3 + 0x3fffffff);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
