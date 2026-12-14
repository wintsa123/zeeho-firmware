// 功能：实现 WebRtcSpl_SynthesisQMF：处理相关业务逻辑；调用 WebRtcSpl_AllPassQMF，操作全局量 DAT_00044d08、DAT_00044d02，根据条件分支处理，包含循环遍历。
// 名称：WebRtcSpl_SynthesisQMF
// 地址：0x2a050
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_SynthesisQMF
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  undefined2 uVar7;
  int *piVar8;
  short *psVar9;
  int *piVar10;
  int aiStack_a20 [160];
  int aiStack_7a0 [160];
  int aiStack_520 [160];
  int aiStack_2a0 [161];

  psVar5 = (short *)(param_2 + -2);
  psVar9 = (short *)(param_1 + -2);
  piVar8 = aiStack_7a0;
  piVar10 = aiStack_a20;
  do {
    psVar9 = psVar9 + 1;
    sVar2 = *psVar9;
    psVar5 = psVar5 + 1;
    sVar3 = *psVar5;
    *piVar10 = ((int)sVar2 + (int)sVar3) * 0x400;
    *piVar8 = ((int)sVar2 - (int)sVar3) * 0x400;
    piVar8 = piVar8 + 1;
    piVar10 = piVar10 + 1;
  } while ((short *)(param_1 + 0x13e) != psVar9);
  WebRtcSpl_AllPassQMF(aiStack_a20,0xa0,aiStack_520,&DAT_00044d08,param_4);
  WebRtcSpl_AllPassQMF(aiStack_7a0,0xa0,aiStack_2a0,&DAT_00044d02,param_5);
  iVar6 = 0;
  piVar8 = aiStack_520;
  piVar10 = aiStack_2a0;
  do {
    iVar1 = *piVar10 + 0x200 >> 10;
    if (*piVar10 + 0x200 < 0x2000000) {
      if (iVar1 < -0x8000) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = (undefined2)iVar1;
      }
    }
    else {
      uVar7 = 0x7fff;
    }
    iVar4 = *piVar8;
    *(undefined2 *)(param_3 + iVar6 * 4) = uVar7;
    iVar1 = iVar4 + 0x200 >> 10;
    if (iVar4 + 0x200 < 0x2000000) {
      if (iVar1 < -0x8000) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = (undefined2)iVar1;
      }
    }
    else {
      uVar7 = 0x7fff;
    }
    *(undefined2 *)(param_3 + 2 + iVar6 * 4) = uVar7;
    iVar6 = iVar6 + 1;
    piVar8 = piVar8 + 1;
    piVar10 = piVar10 + 1;
  } while (iVar6 != 0xa0);
  return;
}
