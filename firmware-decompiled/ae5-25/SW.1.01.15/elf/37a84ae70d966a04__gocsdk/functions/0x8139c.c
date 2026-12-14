// 功能：实现 WebRtcSpl_CrossCorrelationNeon：处理相关业务逻辑；调用 undefined1、VectorShiftRight、VectorMultiply、VectorPairwiseAddAccumulateLong、VectorAdd，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_CrossCorrelationNeon
// 地址：0x8139c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void WebRtcSpl_CrossCorrelationNeon
               (undefined4 *param_1,undefined1 (*param_2) [16],short *param_3,uint param_4,
               int param_5,int param_6,int param_7)

{
  uint uVar1;
  longlong lVar2;
  short *psVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  uint uVar6;
  short *psVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];

  if (param_5 != 0) {
    uVar1 = param_4 >> 3;
    iVar4 = 0;
    uVar11 = VectorShiftRight(CONCAT44(-param_6,-param_6),0x20);
    do {
      auVar8 = (undefined1  [16])0x0;
      if (uVar1 == 0) {
        psVar3 = param_3;
        pauVar5 = param_2;
        auVar9 = auVar8;
      }
      else {
        psVar3 = param_3;
        pauVar5 = param_2;
        uVar6 = uVar1;
        do {
          auVar8 = *pauVar5;
          uVar6 = uVar6 - 1;
          pauVar5 = pauVar5 + 1;
          uVar10 = *(undefined8 *)psVar3;
          psVar7 = psVar3 + 4;
          psVar3 = psVar3 + 8;
          auVar12 = VectorMultiply(auVar8._0_8_,uVar10,2,0);
          auVar9 = VectorMultiply(auVar8._8_8_,*(undefined8 *)psVar7,2,0);
          auVar8 = VectorPairwiseAddAccumulateLong(auVar12,4);
          auVar9 = VectorPairwiseAddAccumulateLong(auVar9,4);
        } while (uVar6 != 0);
        psVar3 = param_3 + uVar1 * 8;
        pauVar5 = param_2 + uVar1;
      }
      lVar2 = 0;
      if ((param_4 & 7) != 0) {
        psVar7 = (short *)(pauVar5[-1] + 0xe);
        uVar6 = param_4 & 7;
        lVar2 = 0;
        do {
          uVar6 = uVar6 - 1;
          psVar7 = psVar7 + 1;
          lVar2 = lVar2 + (longlong)*psVar7 * (longlong)*psVar3;
          psVar3 = psVar3 + 1;
        } while (uVar6 != 0);
      }
      auVar8 = VectorAdd(auVar8,auVar9,8);
      iVar4 = iVar4 + 1;
      param_3 = param_3 + param_7;
      uVar10 = VectorAdd(auVar8._8_8_,auVar8._0_8_,8);
      uVar10 = VectorAdd(uVar10,lVar2,8);
      uVar10 = VectorShiftLeft(uVar10,uVar11,8,0);
      *param_1 = (int)uVar10;
      param_1 = param_1 + 1;
    } while (iVar4 != param_5);
  }
  return;
}
