// 功能：实现 WebRtcAecm_ResetAdaptiveChannelNeon：清理、释放相关资源或注销对象；调用 VectorShiftLongLeft，包含循环遍历，读写参数对象字段。
// 名称：WebRtcAecm_ResetAdaptiveChannelNeon
// 地址：0x6f3d4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void WebRtcAecm_ResetAdaptiveChannelNeon(int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];

  puVar3 = *(undefined8 **)(param_1 + 0x3e60);
  puVar5 = *(undefined8 **)(param_1 + 0x3e64);
  puVar6 = puVar3 + 0x10;
  puVar1 = *(undefined8 **)(param_1 + 0x3e68);
  do {
    uVar7 = *puVar3;
    uVar8 = puVar3[1];
    puVar3 = puVar3 + 2;
    auVar10 = VectorShiftLongLeft(uVar7,2);
    auVar9 = VectorShiftLongLeft(uVar8,2);
    *puVar5 = uVar7;
    puVar5[1] = uVar8;
    puVar5 = puVar5 + 2;
    *puVar1 = auVar10._0_8_;
    puVar1[1] = auVar10._8_8_;
    puVar1[2] = auVar9._0_8_;
    puVar1[3] = auVar9._8_8_;
    puVar1 = puVar1 + 4;
  } while (puVar6 != puVar3);
  iVar4 = *(int *)(param_1 + 0x3e60);
  iVar2 = *(int *)(param_1 + 0x3e68);
  *(undefined2 *)(*(int *)(param_1 + 0x3e64) + 0x80) = *(undefined2 *)(iVar4 + 0x80);
  *(int *)(iVar2 + 0x100) = (int)*(short *)(iVar4 + 0x80) << 0x10;
  return;
}
