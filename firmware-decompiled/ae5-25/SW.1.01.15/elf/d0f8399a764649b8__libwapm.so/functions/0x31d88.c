// 功能：实现 WebRtcAgc_ProcessVad：解析输入并执行相应处理流程；调用 WebRtcSpl_DownsampleBy2、WebRtcSpl_Sqrt、WebRtcSpl_DivW32W16ResW16、WebRtcSpl_DivW32W16，操作全局量 LAB_00031f20，根据条件分支处理，包含循环遍历。
// 名称：WebRtcAgc_ProcessVad
// 地址：0x31d88
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcAgc_ProcessVad(int param_1,int param_2,int param_3)

{
  short sVar1;
  undefined2 uVar2;
  short *psVar3;
  int iVar4;
  undefined2 *puVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  short asStack_38 [4];
  undefined2 auStack_30 [8];

  iVar11 = (int)*(short *)(param_1 + 0x20);
  sVar10 = 10;
  uVar8 = 0;
  do {
    if (param_3 == 0xa0) {
      iVar4 = 0;
      puVar5 = auStack_30;
      do {
        iVar7 = iVar4 * 4;
        iVar9 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        *puVar5 = (short)((int)*(short *)(param_2 + 2 + iVar7) + (int)*(short *)(param_2 + iVar9) >>
                         1);
        puVar5 = puVar5 + 1;
      } while (iVar4 != 8);
      param_2 = param_2 + 0x20;
      WebRtcSpl_DownsampleBy2(auStack_30,8,asStack_38,param_1);
    }
    else {
      WebRtcSpl_DownsampleBy2(param_2,8,asStack_38,param_1);
      param_2 = param_2 + 0x10;
    }
    sVar6 = 0;
    psVar3 = asStack_38;
    do {
      sVar6 = sVar6 + 1;
      iVar11 = *psVar3 + iVar11;
      sVar1 = (short)(iVar11 * 600 >> 10) - *psVar3;
      uVar8 = uVar8 + (iVar11 * iVar11 >> 6);
      iVar11 = (int)sVar1;
      psVar3 = psVar3 + 1;
    } while (sVar6 != 4);
    sVar10 = sVar10 + -1;
  } while (sVar10 != 0);
  *(short *)(param_1 + 0x20) = sVar1;
  if ((uVar8 & 0xffff0000) == 0) {
    iVar11 = 0x10;
  }
  else {
    iVar11 = 0;
  }
  if ((uVar8 << iVar11 & 0xff000000) == 0) {
    iVar11 = (int)(short)((short)iVar11 + 8);
  }
  if ((uVar8 << iVar11 & 0xf0000000) == 0) {
    iVar11 = (int)(short)((short)iVar11 + 4);
  }
  if ((uVar8 << iVar11 & 0xc0000000) == 0) {
    iVar11 = (int)(short)((short)iVar11 + 2);
  }
  if (-1 < (int)(uVar8 << iVar11)) {
    iVar11 = (int)(short)((short)iVar11 + 1);
  }
  if (*(short *)(param_1 + 0x22) < 0xfa) {
    *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + 1;
  }
  iVar7 = (0xf - iVar11) * 0x800;
  iVar9 = iVar7 * iVar7 >> 0xc;
  iVar11 = *(short *)(param_1 + 0x2e) * 0xf + iVar7 >> 4;
  *(short *)(param_1 + 0x2e) = (short)iVar11;
  iVar4 = *(int *)(param_1 + 0x30) * 0xf + iVar9 >> 4;
  *(int *)(param_1 + 0x30) = iVar4;
  uVar2 = WebRtcSpl_Sqrt(iVar4 * 0x1000 - iVar11 * iVar11);
  iVar11 = *(short *)(param_1 + 0x22) + 1;
  if (iVar11 == 0x8000) {
    iVar11 = 0x7fff;
  }
  *(undefined2 *)(param_1 + 0x34) = uVar2;
  uVar2 = WebRtcSpl_DivW32W16ResW16
                    ((int)*(short *)(param_1 + 0x26) * (int)*(short *)(param_1 + 0x22) + iVar7,
                     (int)(short)iVar11);
  iVar11 = *(short *)(param_1 + 0x22) + 1;
  if (iVar11 == 0x8000) {
    iVar11 = 0x7fff;
  }
  *(undefined2 *)(param_1 + 0x26) = uVar2;
  iVar11 = WebRtcSpl_DivW32W16(*(int *)(param_1 + 0x28) * (int)*(short *)(param_1 + 0x22) + iVar9,
                               (int)(short)iVar11);
  *(int *)(param_1 + 0x28) = iVar11;
  uVar2 = WebRtcSpl_Sqrt(iVar11 * 0x1000 -
                         (int)*(short *)(param_1 + 0x26) * (int)*(short *)(param_1 + 0x26));
  *(undefined2 *)(param_1 + 0x2c) = uVar2;
  iVar11 = WebRtcSpl_DivW32W16((short)((short)iVar7 - *(short *)(param_1 + 0x26)) * 0x3000);
  iVar4 = (iVar11 + (*(short *)(param_1 + 0x24) * 0xd000 >> 10)) * 0x400;
  iVar11 = iVar4 >> 0x10;
  if (iVar11 < 0x801) {
    if (-0x801 < iVar11) {
      *(short *)(param_1 + 0x24) = (short)((uint)iVar4 >> 0x10);
      goto LAB_00031f20;
    }
    uVar2 = 0xf800;
  }
  else {
    uVar2 = 0x800;
  }
  *(undefined2 *)(param_1 + 0x24) = uVar2;
LAB_00031f20:
  return (int)*(short *)(param_1 + 0x24);
}
