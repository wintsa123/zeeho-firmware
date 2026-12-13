// 功能：功能未能确认；可见对 avio_feof、avio_r8 的调用。
// 名称：FUN_000797b8
// 地址：0x797b8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000797b8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;

  piVar4 = *(int **)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avio_feof(uVar5);
  if (iVar1 != 0) {
    return -0x20464f45;
  }
  if (*piVar4 == 0) {
    iVar1 = avio_r8(uVar5);
    piVar4[2] = iVar1;
    if (iVar1 == 0) {
      av_log(param_1,0x10,"No audio packets.\n");
      return -0x41444e49;
    }
    iVar3 = piVar4[1];
    avio_skip(uVar5,iVar3 + -1,8,0,param_4);
    piVar4[3] = 0;
    iVar1 = iVar1 * (iVar3 + -1) + 1;
    av_fast_malloc(piVar4 + 4,piVar4 + 5,iVar1 * 4);
    if (piVar4[5] == 0) {
      av_log(param_1,0x10,"Cannot (re)allocate packet buffer\n");
      return -0xc;
    }
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        iVar6 = piVar4[4];
        uVar2 = avio_rl32(uVar5);
        *(undefined4 *)(iVar6 + iVar3 * 4) = uVar2;
        iVar3 = iVar3 + 1;
      } while (iVar3 != iVar1);
    }
  }
  iVar1 = av_get_packet(uVar5,param_2,*(undefined4 *)(piVar4[4] + piVar4[3] * 4));
  iVar3 = piVar4[2];
  iVar6 = piVar4[3];
  if (-1 < iVar1) {
    iVar1 = 0;
    *(int *)(param_2 + 0x20) = *piVar4;
  }
  FUN_000ad56c(iVar6,iVar3);
  if (extraout_r1 == 0) {
    FUN_000ad56c(*piVar4 + 1,piVar4[1]);
    *piVar4 = extraout_r1_00;
  }
  piVar4[3] = iVar6 + 1;
  return iVar1;
}
