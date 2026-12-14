// 功能：实现 avpriv_mpegaudio_decode_header：解析输入并执行相应处理流程；调用 FUN_003e7d00，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：avpriv_mpegaudio_decode_header
// 地址：0x278658
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint avpriv_mpegaudio_decode_header(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint unaff_r5;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  bVar9 = (int)(param_2 << 0xb) < 0;
  if (bVar9) {
    unaff_r5 = ((param_2 ^ 0x80000) & 0xfffff) >> 0x13;
  }
  uVar7 = (param_2 & 0xfff) >> 10;
  piVar2 = param_1;
  if (bVar9) {
    piVar2 = (int *)(unaff_r5 << 1);
  }
  uVar8 = (param_2 & 0xff) >> 6;
  if (bVar9) {
    iVar3 = (int)piVar2 + unaff_r5;
  }
  else {
    iVar3 = 6;
  }
  uVar1 = unaff_r5;
  if (!bVar9) {
    unaff_r5 = 1;
    uVar1 = 2;
  }
  iVar4 = -((param_2 & 0x7ffff) >> 0x11);
  iVar6 = iVar4 + 4;
  param_1[9] = unaff_r5;
  param_1[2] = iVar6;
  if (uVar7 == 3) {
    uVar7 = 0;
  }
  else {
    iVar3 = iVar3 + uVar7;
  }
  param_1[7] = uVar8;
  param_1[4] = iVar3;
  if (uVar8 == 3) {
    iVar3 = 1;
  }
  else {
    iVar3 = 2;
  }
  bVar9 = (param_2 & 0xf000) == 0;
  uVar8 = (param_2 & 0x3f) >> 4;
  iVar5 = (int)(uint)*(ushort *)((int)&avpriv_mpa_freq_tab + uVar7 * 2) >> (uVar1 & 0xff);
  param_1[8] = uVar8;
  if (bVar9) {
    uVar8 = 1;
  }
  param_1[6] = iVar3;
  param_1[1] = ((param_2 ^ 0x10000) & 0x1ffff) >> 0x10;
  param_1[3] = iVar5;
  if (!bVar9) {
    iVar3 = -((int)(param_2 << 0x16) >> 0x1f);
    uVar7 = (uint)*(ushort *)
                   (avpriv_mpa_bitrate_tab +
                   (unaff_r5 * 0x2d + (iVar4 + 3) * 0xf + ((param_2 & 0xffff) >> 0xc)) * 2);
    param_1[5] = uVar7 * 1000;
    if (iVar6 == 1) {
      iVar4 = FUN_003e7d00(uVar7 * 12000);
      iVar4 = (iVar4 + iVar3) * 4;
    }
    else if (iVar6 == 2) {
      iVar4 = FUN_003e7d00(uVar7 * 0x23280);
      iVar4 = iVar4 + iVar3;
    }
    else {
      iVar4 = FUN_003e7d00(uVar7 * 0x23280,iVar5 << (unaff_r5 & 0xff),iVar6,0x23280,param_4);
      iVar4 = iVar4 + iVar3;
    }
    *param_1 = iVar4;
    uVar8 = 0;
  }
  return uVar8;
}
