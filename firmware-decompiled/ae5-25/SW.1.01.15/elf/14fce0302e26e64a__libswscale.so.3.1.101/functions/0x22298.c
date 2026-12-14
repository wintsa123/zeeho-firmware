// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1000、0x40000、0x4000000。
// 名称：FUN_00022298
// 地址：0x22298
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00022298(int param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5,
                 undefined1 *param_6,int param_7,int param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  char cVar9;
  short *local_68;
  short *local_64;
  short *local_60;
  short *local_5c;
  short *local_58;
  short *local_54;
  short *local_50;
  short *local_4c;

  psVar8 = (short *)*param_2;
  if (param_7 < 1) {
    param_7 = 0;
  }
  else {
    local_64 = (short *)(param_2[1] + -2);
    local_60 = (short *)(*param_3 + -2);
    local_4c = (short *)(param_3[1] + -2);
    local_50 = (short *)(*param_4 + -2);
    local_54 = (short *)(param_4[1] + -2);
    local_58 = (short *)(*param_5 + -2);
    local_5c = (short *)(param_5[1] + -2);
    local_68 = psVar8;
    do {
      local_4c = local_4c + 1;
      local_54 = local_54 + 1;
      local_5c = local_5c + 1;
      psVar5 = local_68 + 1;
      local_60 = local_60 + 1;
      local_50 = local_50 + 1;
      local_58 = local_58 + 1;
      local_64 = local_64 + 1;
      iVar2 = (0x1000 - param_8) * (int)*local_58 + param_8 * *local_5c + 0x40000;
      uVar1 = iVar2 >> 0x13;
      iVar3 = (0x1000 - param_9) * (int)*local_60 + param_9 * *local_4c + -0x4000000 >> 10;
      iVar6 = (0x1000 - param_9) * (int)*local_50 + param_9 * *local_54 + -0x4000000 >> 10;
      if ((iVar2 * 0x10 < 0) && ((uVar1 & 0xffffff00) != 0)) {
        cVar9 = (char)((int)-uVar1 >> 0x1f);
      }
      else {
        cVar9 = (char)uVar1;
      }
      iVar2 = *(int *)(param_1 + 0x3c48) *
              ((param_8 * *local_64 + (0x1000 - param_8) * (int)*local_68 >> 10) -
              *(int *)(param_1 + 0x3c44)) + 0x200000;
      uVar1 = *(int *)(param_1 + 0x3c58) * iVar3 + iVar2;
      uVar7 = *(int *)(param_1 + 0x3c4c) * iVar6 + iVar2;
      uVar4 = *(int *)(param_1 + 0x3c54) * iVar3 + *(int *)(param_1 + 0x3c50) * iVar6 + iVar2;
      if (((uVar7 | uVar1 | uVar4) & 0xc0000000) != 0) {
        if ((uVar7 & 0xc0000000) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f & 0x3fffffff;
        }
        if ((uVar4 & 0xc0000000) != 0) {
          uVar4 = (int)-uVar4 >> 0x1f & 0x3fffffff;
        }
        if ((uVar1 & 0xc0000000) != 0) {
          uVar1 = (int)-uVar1 >> 0x1f & 0x3fffffff;
        }
      }
      *param_6 = (char)((int)uVar7 >> 0x16);
      param_6[1] = (char)((int)uVar4 >> 0x16);
      param_6[2] = (char)((int)uVar1 >> 0x16);
      param_6[3] = cVar9;
      param_6 = param_6 + 4;
      local_68 = psVar5;
    } while (psVar5 != psVar8 + param_7);
    param_7 = param_7 << 2;
  }
  iVar6 = *(int *)(param_1 + 0x3be8);
  iVar3 = *(int *)(param_1 + 0x3be4);
  *(undefined4 *)(*(int *)(param_1 + 0x3be0) + param_7) = 0;
  *(undefined4 *)(iVar3 + param_7) = 0;
  *(undefined4 *)(iVar6 + param_7) = 0;
  return;
}
