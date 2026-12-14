// 功能：实现 WebRtcSpl_MaxAbsValueW16Neon：处理相关业务逻辑；调用 undefined1、VectorAbsolute、VectorMax、VectorPairwiseMax，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_MaxAbsValueW16Neon
// 地址：0x810c8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int WebRtcSpl_MaxAbsValueW16Neon(undefined1 (*param_1) [16],uint param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 (*pauVar3) [16];
  uint uVar4;
  undefined1 (*pauVar5) [16];
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];

  auVar7 = (undefined1  [16])0x0;
  pauVar5 = (undefined1 (*) [16])(*param_1 + (param_2 & 0xfffffff8) * 2);
  if (param_1 < pauVar5) {
    pauVar3 = param_1;
    do {
      auVar8 = *pauVar3;
      pauVar3 = pauVar3 + 1;
      auVar8 = VectorAbsolute(auVar8,2);
      auVar7 = VectorMax(auVar7,auVar8,2,1);
    } while (pauVar3 < pauVar5);
    pauVar5 = (undefined1 (*) [16])(param_1[1] + ((uint)(*pauVar5 + ~(uint)param_1) & 0xfffffff0));
  }
  else {
    pauVar5 = param_1;
  }
  uVar6 = VectorMax(auVar7._0_8_,auVar7._8_8_,2,1);
  uVar6 = VectorPairwiseMax(uVar6,uVar6,2,1);
  uVar6 = VectorPairwiseMax(uVar6,uVar6,2,1);
  uVar2 = (uint)(ushort)uVar6;
  while (pauVar5 < (undefined1 (*) [16])(*param_1 + param_2 * 2)) {
    puVar1 = *pauVar5;
    uVar4 = (uint)*(short *)*pauVar5;
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    pauVar5 = (undefined1 (*) [16])(puVar1 + 2);
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
  }
  if (0x7ffe < (int)uVar2) {
    uVar2 = 0x7fff;
  }
  return (int)(short)uVar2;
}
