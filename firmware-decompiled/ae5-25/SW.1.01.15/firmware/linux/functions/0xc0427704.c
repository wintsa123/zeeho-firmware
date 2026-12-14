// 功能：查询或安装信号处理动作：关中断读取旧 sigaction，校验并写入新处理函数、标志与屏蔽字，必要时做 ABI 兼容并清空该信号的待处理队列。
// 名称：do_sigaction
// 地址：0xc0427704
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_sigaction(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint auStack_28 [3];

  uVar9 = param_1 - 1;
  iVar7 = *(int *)(((uint)auStack_28 & 0xffffe000) + 0xc);
  if ((0x3f < uVar9) ||
     ((param_2 != (undefined4 *)0x0 && param_1 < 0x20 &&
      ((int)((0x40100U >> (uVar9 & 0xff)) << 0x1f) < 0)))) {
    uVar2 = 0xffffffea;
  }
  else {
    iVar6 = *(int *)(iVar7 + 0x33c);
    disableIRQinterrupts();
    if (param_3 != (undefined4 *)0x0) {
      iVar8 = uVar9 * 0x14 + iVar6;
      uVar2 = *(undefined4 *)(iVar8 + 8);
      uVar3 = *(undefined4 *)(iVar8 + 0xc);
      uVar5 = *(undefined4 *)(iVar8 + 0x10);
      *param_3 = *(undefined4 *)(iVar8 + 4);
      param_3[1] = uVar2;
      param_3[2] = uVar3;
      param_3[3] = uVar5;
      param_3[4] = *(undefined4 *)(iVar8 + 0x14);
    }
    sigaction_compat_abi(param_2,param_3);
    if (param_2 != (undefined4 *)0x0) {
      param_2[3] = param_2[3] & 0xfffbfeff;
      uVar2 = param_2[1];
      uVar3 = param_2[2];
      uVar5 = param_2[3];
      iVar6 = iVar6 + uVar9 * 0x14;
      *(undefined4 *)(iVar6 + 4) = *param_2;
      *(undefined4 *)(iVar6 + 8) = uVar2;
      *(undefined4 *)(iVar6 + 0xc) = uVar3;
      *(undefined4 *)(iVar6 + 0x10) = uVar5;
      *(undefined4 *)(iVar6 + 0x14) = param_2[4];
      iVar6 = *(int *)(*(int *)(iVar7 + 0x33c) + uVar9 * 0x14 + 4);
      if ((iVar6 == 1) ||
         ((iVar6 == 0 && param_1 < 0x20 && ((int)((0x8430000U >> (uVar9 & 0xff)) << 0x1f) < 0)))) {
        iVar6 = *(int *)(iVar7 + 0x338);
        auStack_28[1] = 0;
        auStack_28[0] = 0;
        auStack_28[uVar9 >> 5] = 1 << (uVar9 & 0x1f) | auStack_28[uVar9 >> 5];
        flush_sigqueue_mask(auStack_28,iVar6 + 0x20);
        piVar1 = (int *)(*(int *)(iVar7 + 0x338) + 0xc);
        piVar4 = (int *)*piVar1;
        if (piVar1 != piVar4) {
          do {
            flush_sigqueue_mask(auStack_28,piVar4 + 0x44);
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)(*(int *)(iVar7 + 0x338) + 0xc));
        }
      }
    }
    enableIRQinterrupts();
    uVar2 = 0;
  }
  return uVar2;
}
