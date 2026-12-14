// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_41dc5ad4、FUN_41e2f064、FUN_41dc4d00、FUN_41dc3bdc，使用字符串 "malloc.c"，并访问全局量 DAT_41e61c34，根据条件分支处理。
// 名称：FUN_41dc67b4
// 地址：0x41dc67b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_41dc67b4(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int extraout_r1;
  int extraout_r1_00;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_3 < 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
    return (int *)0x0;
  }
  if (param_3 + 0xbU < 0x10) {
    uVar3 = 0x10;
  }
  else {
    uVar3 = param_3 + 0xbU & 0xfffffff8;
  }
  piVar1 = (int *)FUN_41dc5ad4(param_1,param_2 + 0x10 + uVar3);
  if (piVar1 != (int *)0x0) {
    piVar5 = piVar1 + -2;
    FUN_41e2f064(piVar1,param_2);
    piVar4 = piVar5;
    if (extraout_r1 != 0) {
      piVar4 = (int *)((param_2 + -1 + (int)piVar1 & -param_2) - 8);
      uVar8 = (int)piVar4 - (int)piVar5;
      if (uVar8 < 0x10) {
        piVar4 = (int *)((int)piVar4 + param_2);
        uVar8 = (int)piVar4 - (int)piVar5;
      }
      uVar6 = (piVar1[-1] & 0xfffffff8U) - uVar8;
      if ((piVar1[-1] & 2U) != 0) {
        iVar2 = piVar1[-2];
        piVar4[1] = uVar6 | 2;
        *piVar4 = iVar2 + uVar8;
        return piVar4 + 2;
      }
      if (param_1 != &DAT_41e61c34) {
        uVar7 = uVar6 | 4;
      }
      else {
        uVar7 = uVar6;
      }
      piVar4[1] = uVar7 | 1;
      uVar7 = 0;
      if (param_1 != &DAT_41e61c34) {
        uVar7 = 4;
      }
      *(uint *)((int)piVar4 + uVar6 + 4) = *(uint *)((int)piVar4 + uVar6 + 4) | 1;
      piVar1[-1] = piVar1[-1] & 7U | uVar8 | uVar7;
      FUN_41dc4d00(param_1,piVar5);
      if (uVar6 < uVar3) {
LAB_41dc68f6:
                    /* WARNING: Subroutine does not return */
        FUN_41dc3bdc(0x41e4547c,"malloc.c",0x1275,0x41e459dc);
      }
      piVar1 = piVar4 + 2;
      FUN_41e2f064(piVar1,param_2);
      if (extraout_r1_00 != 0) goto LAB_41dc68f6;
    }
    if ((-1 < piVar4[1] << 0x1e) && (uVar8 = piVar4[1] & 0xfffffff8, uVar3 + 0x10 < uVar8)) {
      uVar8 = uVar8 - uVar3;
      if (param_1 != &DAT_41e61c34) {
        uVar8 = uVar8 | 4;
      }
      *(uint *)((int)piVar4 + uVar3 + 4) = uVar8 | 1;
      piVar4[1] = uVar3 | piVar4[1] & 7U;
      FUN_41dc4d00(param_1,(int)piVar4 + uVar3,1);
    }
  }
  return piVar1;
}
