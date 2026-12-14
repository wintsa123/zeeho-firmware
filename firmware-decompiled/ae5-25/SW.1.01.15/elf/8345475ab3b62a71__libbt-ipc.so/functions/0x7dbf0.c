// 功能：内部 SBC 原始帧解码：从位流读取 scale factor、计算位分配、读取（联合）立体声样本并执行合成，输出 PCM 并更新输入指针/长度。
// 名称：internal_DecodeRaw
// 地址：0x7dbf0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
internal_DecodeRaw(int param_1,undefined1 param_2,int *param_3,uint *param_4,undefined2 *param_5,
                  uint *param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  undefined1 auStack_34 [16];

  uVar9 = (uint)*(byte *)(param_1 + 0x57);
  if (uVar9 == 0) {
    *(undefined1 *)(param_1 + 0xe) = param_2;
    iVar2 = OI_CODEC_SBC_CalculateFramelen(param_1 + 4);
    uVar10 = iVar2 - 4;
    if (*param_4 < uVar10) {
      return 0x8ff;
    }
    bVar5 = *(byte *)(param_1 + 0x52);
    bVar11 = *(byte *)(param_1 + 9);
    uVar3 = *param_6;
    if (uVar3 < (uint)((int)(short)(ushort)bVar5 * (int)(short)(ushort)bVar11 * 2)) {
      return 0x900;
    }
    uVar9 = (uint)*(byte *)(param_1 + 0x57);
    if (uVar9 == 0) {
      OI_SBC_ReadScalefactors(param_1,*param_3,auStack_34);
      OI_SBC_ComputeBitAllocation(param_1);
      if (*(char *)(param_1 + 0xb) == '\x03') {
        OI_SBC_ReadSamplesJoint(param_1,auStack_34);
      }
      else {
        OI_SBC_ReadSamples();
      }
      uVar9 = (uint)*(byte *)(param_1 + 7);
      iVar2 = 0;
      bVar5 = *(byte *)(param_1 + 0x52);
      bVar11 = *(byte *)(param_1 + 9);
      *(byte *)(param_1 + 0x57) = *(byte *)(param_1 + 7);
      uVar3 = *param_6;
    }
    else {
      iVar2 = *(byte *)(param_1 + 7) - uVar9;
    }
  }
  else {
    bVar5 = *(byte *)(param_1 + 0x52);
    bVar11 = *(byte *)(param_1 + 9);
    uVar3 = *param_6;
    if (uVar3 < (uint)((int)(short)(ushort)bVar11 * (int)(short)(ushort)bVar5 * 2)) {
      return 0x900;
    }
    uVar10 = 0;
    iVar2 = *(byte *)(param_1 + 7) - uVar9;
  }
  uVar4 = __aeabi_uidiv(uVar3 >> 1,bVar5);
  uVar3 = __aeabi_uidiv(uVar4,bVar11);
  if (uVar3 <= uVar9) {
    uVar9 = uVar3;
  }
  OI_SBC_SynthFrame(param_1,param_5,iVar2,uVar9);
  *(char *)(param_1 + 0x57) = *(char *)(param_1 + 0x57) - (char)uVar9;
  iVar2 = uVar9 * *(byte *)(param_1 + 9);
  uVar9 = (uint)*(byte *)(param_1 + 0x52);
  if (((*(char *)(param_1 + 0xc) == '\x01') && (uVar9 == 2)) && (iVar2 != 0)) {
    puVar7 = param_5;
    do {
      puVar8 = puVar7 + 2;
      puVar7[1] = *puVar7;
      puVar7 = puVar8;
    } while (param_5 + iVar2 * 2 != puVar8);
    uVar9 = (uint)*(byte *)(param_1 + 0x52);
  }
  iVar6 = *param_3;
  uVar4 = 0x902;
  *param_6 = iVar2 * uVar9 * 2;
  cVar1 = *(char *)(param_1 + 0x57);
  uVar9 = *param_4;
  *param_3 = iVar6 + uVar10;
  *param_4 = uVar9 - uVar10;
  if (cVar1 == '\0') {
    uVar4 = 0;
  }
  return uVar4;
}
