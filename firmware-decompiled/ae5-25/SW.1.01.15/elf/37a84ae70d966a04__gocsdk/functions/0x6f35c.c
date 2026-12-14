// 功能：实现 WebRtcAecm_StoreAdaptiveChannelNeon：设置、写入或发送数据；调用 undefined1、VectorMultiply，包含循环遍历，读写参数对象字段。
// 名称：WebRtcAecm_StoreAdaptiveChannelNeon
// 地址：0x6f35c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void WebRtcAecm_StoreAdaptiveChannelNeon(int param_1,undefined1 (*param_2) [16],undefined8 *param_3)

{
  short sVar1;
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];

  puVar4 = *(undefined8 **)(param_1 + 0x3e64);
  puVar3 = *(undefined8 **)(param_1 + 0x3e60);
  pauVar2 = param_2;
  puVar5 = param_3;
  do {
    auVar8 = *pauVar2;
    pauVar2 = pauVar2 + 1;
    uVar6 = *puVar4;
    uVar7 = puVar4[1];
    puVar4 = puVar4 + 2;
    auVar9 = VectorMultiply(auVar8._0_8_,uVar6,2,1);
    auVar8 = VectorMultiply(auVar8._8_8_,uVar7,2,1);
    *puVar3 = uVar6;
    puVar3[1] = uVar7;
    puVar3 = puVar3 + 2;
    *puVar5 = auVar9._0_8_;
    puVar5[1] = auVar9._8_8_;
    puVar5[2] = auVar8._0_8_;
    puVar5[3] = auVar8._8_8_;
    puVar5 = puVar5 + 4;
  } while (pauVar2 != param_2 + 8);
  sVar1 = *(short *)(*(int *)(param_1 + 0x3e64) + 0x80);
  *(short *)(*(int *)(param_1 + 0x3e60) + 0x80) = sVar1;
  *(uint *)(param_3 + 0x20) = (uint)*(ushort *)param_2[8] * (int)sVar1;
  return;
}
