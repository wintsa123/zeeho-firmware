// 功能：在 BPF 程序中插入/替换指令：目标指令数增加时调用 bpf_prog_realloc 扩容，memmove 移动后续指令并重新计算所有受影响跳转指令的相对偏移。
// 名称：bpf_patch_insn_single
// 地址：0xc045ead0
// 组件：Linux
// 反编译器：Ghidra 12.2

int bpf_patch_insn_single(int param_1,uint param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar7 = param_4 + -1;
  if (iVar7 == 0) {
    uVar4 = param_3[1];
    *(undefined4 *)(param_1 + 0x18 + param_2 * 8) = *param_3;
    *(undefined4 *)(param_1 + 0x18 + param_2 * 8 + 4) = uVar4;
    return param_1;
  }
  iVar9 = iVar7 + *(int *)(param_1 + 4);
  uVar3 = (iVar9 + 3) * 8;
  if (uVar3 < 0x18) {
    uVar3 = 0x18;
  }
  iVar1 = bpf_prog_realloc(param_1,uVar3,0x24200c0,*(int *)(param_1 + 4),param_4);
  if (iVar1 != 0) {
    iVar8 = iVar1 + 0x18;
    iVar6 = (param_2 + 1) * 8;
    *(int *)(iVar1 + 4) = iVar9;
    memmove((void *)(iVar8 + (param_4 + param_2) * 8),(void *)(iVar8 + iVar6),
            (iVar9 - (param_4 + param_2)) * 8);
    mmiocpy((void *)(iVar6 + -8 + iVar8),param_3,param_4 << 3);
    uVar3 = *(uint *)(iVar1 + 4);
    if (uVar3 != 0) {
      iVar9 = iVar1 + 0x20;
      uVar5 = 1;
      uVar2 = 0;
      while( true ) {
        if (((*(byte *)(iVar9 + -8) & 7) == 5) && ((*(byte *)(iVar9 + -8) & 0xe0) != 0x80)) {
          if ((uVar2 < param_2) && (param_2 < (int)*(short *)(iVar9 + -6) + uVar5)) {
            *(short *)(iVar9 + -6) = *(short *)(iVar9 + -6) + (short)iVar7;
          }
          else if ((iVar7 + param_2 < uVar2) &&
                  ((int)*(short *)(iVar9 + -6) + uVar5 <= iVar7 + param_2)) {
            *(short *)(iVar9 + -6) = *(short *)(iVar9 + -6) - (short)iVar7;
          }
        }
        if (uVar3 <= uVar5) break;
        uVar5 = uVar5 + 1;
        iVar9 = iVar9 + 8;
        uVar2 = uVar2 + 1;
      }
    }
  }
  return iVar1;
}
