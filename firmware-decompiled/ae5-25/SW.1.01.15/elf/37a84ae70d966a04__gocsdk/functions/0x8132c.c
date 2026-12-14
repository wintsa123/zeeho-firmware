// 功能：实现 WebRtcSpl_MinValueW32Neon：处理相关业务逻辑；调用 undefined1、SUB168、VectorMin、VectorPairwiseMin，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_MinValueW32Neon
// 地址：0x8132c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int WebRtcSpl_MinValueW32Neon(undefined1 (*param_1) [16],uint param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];

  auVar8._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar8._0_8_ = 0x8000000080000000;
  auVar7 = ~*(undefined1 (*) [16])(auVar8 << 0x40 | auVar8);
  uVar2 = param_2 & 7;
  auVar8 = auVar7;
  if ((param_2 & 0xfffffff8) != 0) {
    uVar3 = 0;
    do {
      pauVar4 = param_1 + 1;
      uVar3 = uVar3 + 8;
      auVar1 = *param_1;
      param_1 = param_1 + 2;
      auVar7 = VectorMin(auVar7,auVar1,4,0);
      auVar8 = VectorMin(auVar8,*pauVar4,4,0);
    } while (uVar3 < (param_2 & 0xfffffff8));
  }
  auVar8 = VectorMin(auVar7,auVar8,4,0);
  uVar6 = VectorMin(auVar8._0_8_,auVar8._8_8_,4,0);
  uVar6 = VectorPairwiseMin(uVar6,uVar6,4,0);
  iVar5 = (int)uVar6;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    if (*(int *)*param_1 <= iVar5) {
      iVar5 = *(int *)*param_1;
    }
    param_1 = (undefined1 (*) [16])(*param_1 + 4);
  }
  return iVar5;
}
