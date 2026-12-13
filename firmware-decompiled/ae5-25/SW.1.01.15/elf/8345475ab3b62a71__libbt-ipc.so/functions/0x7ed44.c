// 功能：功能未能确认；可见对 shift_buffer、cosineModulateSynth4 的调用。
// 名称：OI_SBC_SynthFrame_4SB
// 地址：0x7ed44
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* OI_SBC_SynthFrame_4SB(OI_CODEC_SBC_DECODER_CONTEXT*, short*, unsigned int, unsigned int) */

void OI_SBC_SynthFrame_4SB
               (OI_CODEC_SBC_DECODER_CONTEXT *param_1,short *param_2,uint param_3,uint param_4)

{
  OI_CODEC_SBC_DECODER_CONTEXT OVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  OI_CODEC_SBC_DECODER_CONTEXT *pOVar9;
  short *local_40;

  uVar3 = (uint)(byte)param_1[0xc];
  OVar1 = param_1[0x52];
  uVar2 = param_3 + param_4;
  iVar8 = *(int *)(param_1 + 0x3c);
  iVar5 = *(int *)(param_1 + 0x2c) + param_3 * uVar3 * 0x20;
  if (param_3 < uVar2) {
    local_40 = param_2;
    do {
      if (iVar8 == 0) {
        shift_buffer(*(int *)(param_1 + 0x30) + (*(int *)(param_1 + 0x38) + 0x7fffffb8) * 2,
                     *(int *)(param_1 + 0x30),0x48);
        if (uVar3 == 2) {
          shift_buffer(*(int *)(param_1 + 0x34) + (*(int *)(param_1 + 0x38) + 0x7fffffb8) * 2,
                       *(int *)(param_1 + 0x34),0x48);
        }
        iVar8 = *(int *)(param_1 + 0x38) + -0x50;
      }
      else {
        iVar8 = iVar8 + -8;
      }
      if (uVar3 != 0) {
        iVar4 = iVar5 + uVar3 * 0x10;
        iVar6 = iVar5;
        psVar7 = local_40;
        pOVar9 = param_1 + 0x30;
        do {
          iVar5 = iVar6 + 0x10;
          cosineModulateSynth4(*(int *)pOVar9 + iVar8 * 2,iVar6);
          SynthWindow40_int32_int32_symmetry_with_sum
                    (psVar7,*(int *)pOVar9 + iVar8 * 2,
                     (uint)(OVar1 != (OI_CODEC_SBC_DECODER_CONTEXT)0x1));
          iVar6 = iVar5;
          psVar7 = psVar7 + 1;
          pOVar9 = pOVar9 + 4;
        } while (iVar4 != iVar5);
      }
      param_3 = param_3 + 1;
      local_40 = local_40 + (4 << (uint)(OVar1 != (OI_CODEC_SBC_DECODER_CONTEXT)0x1));
    } while (uVar2 != param_3);
  }
  *(int *)(param_1 + 0x3c) = iVar8;
  return;
}
