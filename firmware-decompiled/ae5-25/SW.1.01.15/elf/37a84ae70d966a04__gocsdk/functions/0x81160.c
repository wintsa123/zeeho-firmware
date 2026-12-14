// 功能：实现 WebRtcSpl_MaxAbsValueW32Neon：处理相关业务逻辑；调用 undefined1、VectorAbsolute、VectorMax、VectorPairwiseMax，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_MaxAbsValueW32Neon
// 地址：0x81160
// 组件：gocsdk
// 反编译器：Ghidra 12.2

uint WebRtcSpl_MaxAbsValueW32Neon(undefined1 (*param_1) [16],uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];

  auVar5 = (undefined1  [16])0x0;
  uVar1 = param_2 & 7;
  auVar8 = auVar5;
  if ((param_2 & 0xfffffff8) != 0) {
    uVar3 = 0;
    do {
      auVar7 = VectorAbsolute(*param_1,4);
      uVar3 = uVar3 + 8;
      auVar6 = VectorAbsolute(param_1[1],4);
      param_1 = param_1 + 2;
      auVar5 = VectorMax(auVar5,auVar7,4,1);
      auVar8 = VectorMax(auVar8,auVar6,4,1);
    } while (uVar3 < (param_2 & 0xfffffff8));
  }
  auVar5 = VectorMax(auVar5,auVar8,4,1);
  uVar4 = VectorMax(auVar5._0_8_,auVar5._8_8_,4,1);
  uVar4 = VectorPairwiseMax(uVar4,uVar4,4,1);
  uVar3 = (uint)uVar4;
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    uVar2 = *(uint *)*param_1;
    if ((int)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    if (uVar3 < uVar2) {
      uVar3 = uVar2;
    }
    param_1 = (undefined1 (*) [16])(*param_1 + 4);
  }
  if (0x7ffffffe < uVar3) {
    uVar3 = 0x7fffffff;
  }
  return uVar3;
}
