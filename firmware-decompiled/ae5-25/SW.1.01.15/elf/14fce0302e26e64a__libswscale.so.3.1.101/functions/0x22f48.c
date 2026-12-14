// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3c48、0x1000、0x3c44。
// 名称：FUN_00022f48
// 地址：0x22f48
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00022f48(int param_1,undefined4 *param_2,int *param_3,int *param_4,undefined4 param_5,
                 undefined1 *param_6,int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  uint uVar9;
  short *local_4c;
  short *local_48;
  short *local_44;
  short *local_40;
  short *local_3c;

  psVar6 = (short *)*param_2;
  if (param_7 < 1) {
    param_7 = 0;
  }
  else {
    local_48 = (short *)(param_4[1] + -2);
    local_3c = (short *)(*param_3 + -2);
    local_4c = (short *)(param_2[1] + -2);
    local_40 = (short *)(param_3[1] + -2);
    local_44 = (short *)(*param_4 + -2);
    psVar7 = psVar6;
    do {
      local_4c = local_4c + 1;
      psVar8 = psVar7 + 1;
      local_44 = local_44 + 1;
      local_48 = local_48 + 1;
      local_40 = local_40 + 1;
      iVar1 = *(int *)(param_1 + 0x3c48) *
              ((param_8 * *local_4c + (0x1000 - param_8) * (int)*psVar7 >> 10) -
              *(int *)(param_1 + 0x3c44)) + 0x200000;
      local_3c = local_3c + 1;
      iVar4 = (0x1000 - param_9) * (int)*local_44 + param_9 * *local_48 + -0x4000000 >> 10;
      uVar5 = *(int *)(param_1 + 0x3c4c) * iVar4 + iVar1;
      iVar2 = (0x1000 - param_9) * (int)*local_3c + param_9 * *local_40 + -0x4000000 >> 10;
      uVar9 = *(int *)(param_1 + 0x3c58) * iVar2 + iVar1;
      uVar3 = *(int *)(param_1 + 0x3c54) * iVar2 + *(int *)(param_1 + 0x3c50) * iVar4 + iVar1;
      if (((uVar5 | uVar9 | uVar3) & 0xc0000000) != 0) {
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
        if ((uVar3 & 0xc0000000) != 0) {
          uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
        }
        if ((uVar9 & 0xc0000000) != 0) {
          uVar9 = (int)-uVar9 >> 0x1f & 0x3fffffff;
        }
      }
      param_6[2] = (char)((int)uVar5 >> 0x16);
      param_6[3] = 0xff;
      *param_6 = (char)((int)uVar9 >> 0x16);
      param_6[1] = (char)((int)uVar3 >> 0x16);
      psVar7 = psVar8;
      param_6 = param_6 + 4;
    } while (psVar8 != psVar6 + param_7);
    param_7 = param_7 << 2;
  }
  iVar2 = *(int *)(param_1 + 0x3be8);
  iVar1 = *(int *)(param_1 + 0x3be4);
  *(undefined4 *)(*(int *)(param_1 + 0x3be0) + param_7) = 0;
  *(undefined4 *)(iVar1 + param_7) = 0;
  *(undefined4 *)(iVar2 + param_7) = 0;
  return;
}
