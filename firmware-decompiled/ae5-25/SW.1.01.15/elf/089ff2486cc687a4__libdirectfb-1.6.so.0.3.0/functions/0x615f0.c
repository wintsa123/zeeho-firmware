// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_gfxcard_draw_mono_glyphs，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000615f0
// 地址：0x615f0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000615f0(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStack_30 [3];

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    uVar2 = 0x192fa3ac;
  }
  else if (*(int *)(iVar1 + 0x68) == 0) {
    uVar2 = 0x192fa3bd;
  }
  else {
    if ((param_3 == 0 || param_2 == 0) || (param_5 == 0 || param_4 == 0)) {
      return 0x192fa3b1;
    }
    if ((*(int *)(iVar1 + 0x3c) == 0) || (*(int *)(iVar1 + 0x40) == 0)) {
      return 0x192fa3b0;
    }
    if (*(char *)(iVar1 + 0x6c) == '\0') {
      iVar6 = *(int *)(iVar1 + 0x14);
      iVar5 = *(int *)(iVar1 + 0x18);
      uVar3 = 0;
      do {
        iVar4 = *(int *)(param_4 + 4 + uVar3 * 8);
        (aiStack_30 + param_5 * -2 + 2)[uVar3 * 2] = *(int *)(param_4 + uVar3 * 8) + iVar6;
        aiStack_30[param_5 * -2 + uVar3 * 2 + 3] = iVar4 + iVar5;
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_5);
      aiStack_30[param_5 * -2] = iVar1 + 0xa0;
      dfb_gfxcard_draw_mono_glyphs(param_2,param_3,aiStack_30 + param_5 * -2 + 2,param_5);
      uVar2 = 0;
    }
    else {
      uVar2 = 0x192fa3b4;
    }
  }
  return uVar2;
}
