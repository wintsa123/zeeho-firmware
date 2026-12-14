// 功能：实现 WebRtcSpl_AnalysisQMF：处理相关业务逻辑；调用 WebRtcSpl_AllPassQMF，操作全局量 DAT_00044d02、DAT_00044d08，根据条件分支处理，包含循环遍历。
// 名称：WebRtcSpl_AnalysisQMF
// 地址：0x29f6e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_AnalysisQMF
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined2 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  int aiStack_a20 [160];
  int aiStack_7a0 [160];
  int aiStack_520 [160];
  int aiStack_2a0 [161];

  iVar4 = 0;
  piVar1 = aiStack_a20;
  piVar3 = aiStack_7a0;
  do {
    *piVar3 = (int)*(short *)(param_1 + iVar4 * 4) << 10;
    iVar5 = iVar4 * 4;
    iVar4 = iVar4 + 1;
    *piVar1 = (int)*(short *)(param_1 + 2 + iVar5) << 10;
    piVar1 = piVar1 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 != 0xa0);
  WebRtcSpl_AllPassQMF(aiStack_a20,0xa0,aiStack_520,&DAT_00044d02,param_4);
  WebRtcSpl_AllPassQMF(aiStack_7a0,0xa0,aiStack_2a0,&DAT_00044d08,param_5);
  puVar2 = (undefined2 *)(param_2 + -2);
  puVar8 = (undefined2 *)(param_3 + -2);
  piVar1 = aiStack_520;
  piVar3 = aiStack_2a0;
  do {
    iVar5 = *piVar1;
    iVar9 = *piVar3;
    iVar7 = iVar5 + iVar9 + 0x400;
    iVar4 = iVar7 >> 0xb;
    if (iVar7 < 0x4000000) {
      if (iVar4 < -0x8000) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = (undefined2)iVar4;
      }
    }
    else {
      uVar6 = 0x7fff;
    }
    puVar2 = puVar2 + 1;
    *puVar2 = uVar6;
    iVar5 = (iVar5 - iVar9) + 0x400;
    iVar4 = iVar5 >> 0xb;
    if (iVar5 < 0x4000000) {
      if (iVar4 < -0x8000) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = (undefined2)iVar4;
      }
    }
    else {
      uVar6 = 0x7fff;
    }
    puVar8 = puVar8 + 1;
    *puVar8 = uVar6;
    piVar1 = piVar1 + 1;
    piVar3 = piVar3 + 1;
  } while ((undefined2 *)(param_3 + 0x13e) != puVar8);
  return;
}
