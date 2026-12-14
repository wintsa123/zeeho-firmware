// 功能：对隔点抽取的语音样本做两级全通滤波并计算和差，输出 QMF 子带样本。
// 名称：FUN_0009053c
// 地址：0x9053c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0009053c(short *param_1,int param_2,short *param_3,short *param_4,
                 undefined1 (*param_5) [16],undefined1 (*param_6) [16])

{
  short sVar1;
  undefined1 *puVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  int iVar8;
  bool bVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];

  uVar5 = param_2 >> 1;
  iVar8 = (int)*param_3 << 0x10;
  if ((int)uVar5 < 1) {
    *param_3 = *param_3;
    return;
  }
  pauVar6 = param_5;
  psVar3 = param_1;
  do {
    iVar8 = *psVar3 * 0x51ec + iVar8;
    puVar2 = *pauVar6;
    *(short *)*pauVar6 = (short)((uint)iVar8 >> 0x10);
    iVar8 = (*psVar3 * 0x4000 + (iVar8 >> 0x10) * -0x51ec) * 2;
    pauVar6 = (undefined1 (*) [16])(puVar2 + 2);
    psVar3 = psVar3 + 2;
  } while ((undefined1 (*) [16])(puVar2 + 2) != (undefined1 (*) [16])(*param_5 + uVar5 * 2));
  *param_3 = (short)((uint)iVar8 >> 0x10);
  iVar8 = (int)*param_4 << 0x10;
  psVar3 = param_1 + 3;
  pauVar6 = param_6;
  do {
    iVar8 = psVar3[-2] * 0x15c3 + iVar8;
    puVar2 = *pauVar6;
    *(short *)*pauVar6 = (short)((uint)iVar8 >> 0x10);
    iVar8 = (psVar3[-2] * 0x4000 + (iVar8 >> 0x10) * -0x15c3) * 2;
    psVar3 = psVar3 + 2;
    pauVar6 = (undefined1 (*) [16])(puVar2 + 2);
  } while ((undefined1 (*) [16])(puVar2 + 2) != (undefined1 (*) [16])(*param_6 + uVar5 * 2));
  uVar4 = (int)param_5 + (0xf - (int)param_6);
  *param_4 = (short)((uint)iVar8 >> 0x10);
  bVar10 = 0x1d < uVar4;
  bVar9 = uVar4 == 0x1e;
  if (0x1e < uVar4) {
    bVar10 = 5 < uVar5 - 1;
    bVar9 = uVar5 - 1 == 6;
  }
  pauVar6 = param_6;
  if (!bVar10 || bVar9) {
    do {
      sVar1 = *(short *)*param_5;
      *(short *)*param_5 = sVar1 - *(short *)*pauVar6;
      puVar2 = *pauVar6;
      *(short *)*pauVar6 = sVar1 + *(short *)*pauVar6;
      pauVar6 = (undefined1 (*) [16])(puVar2 + 2);
      param_5 = (undefined1 (*) [16])(*param_5 + 2);
    } while ((undefined1 (*) [16])(puVar2 + 2) != (undefined1 (*) [16])(*param_6 + uVar5 * 2));
  }
  else {
    pauVar6 = param_5;
    pauVar7 = param_6;
    do {
      auVar11 = *pauVar6;
      auVar12 = VectorSub(*pauVar6,*pauVar7,2);
      *(longlong *)*pauVar6 = auVar12._0_8_;
      *(longlong *)(*pauVar6 + 8) = auVar12._8_8_;
      pauVar6 = pauVar6 + 1;
      auVar11 = VectorAdd(*pauVar7,auVar11,2);
      *(longlong *)*pauVar7 = auVar11._0_8_;
      *(longlong *)(*pauVar7 + 8) = auVar11._8_8_;
      pauVar7 = pauVar7 + 1;
    } while (pauVar6 != param_5 + (uVar5 >> 3));
    uVar4 = uVar5 & 0xfffffff8;
    iVar8 = uVar4 * 2;
    if (uVar4 != uVar5) {
      sVar1 = *(short *)(*param_5 + uVar4 * 2);
      *(short *)(*param_5 + uVar4 * 2) = sVar1 - *(short *)(*param_6 + uVar4 * 2);
      *(short *)(*param_6 + uVar4 * 2) = sVar1 + *(short *)(*param_6 + uVar4 * 2);
      if ((int)(uVar4 + 1) < (int)uVar5) {
        sVar1 = *(short *)(*param_5 + iVar8 + 2);
        *(short *)(*param_5 + iVar8 + 2) = sVar1 - *(short *)(*param_6 + iVar8 + 2);
        *(short *)(*param_6 + iVar8 + 2) = sVar1 + *(short *)(*param_6 + iVar8 + 2);
        if ((int)(uVar4 + 2) < (int)uVar5) {
          sVar1 = *(short *)(*param_5 + iVar8 + 4);
          *(short *)(*param_5 + iVar8 + 4) = sVar1 - *(short *)(*param_6 + iVar8 + 4);
          *(short *)(*param_6 + iVar8 + 4) = sVar1 + *(short *)(*param_6 + iVar8 + 4);
          if ((int)(uVar4 + 3) < (int)uVar5) {
            sVar1 = *(short *)(*param_5 + iVar8 + 6);
            *(short *)(*param_5 + iVar8 + 6) = sVar1 - *(short *)(*param_6 + iVar8 + 6);
            *(short *)(*param_6 + iVar8 + 6) = sVar1 + *(short *)(*param_6 + iVar8 + 6);
            if ((int)(uVar4 + 4) < (int)uVar5) {
              sVar1 = *(short *)(*param_5 + iVar8 + 8);
              *(short *)(*param_5 + iVar8 + 8) = sVar1 - *(short *)(*param_6 + iVar8 + 8);
              *(short *)(*param_6 + iVar8 + 8) = sVar1 + *(short *)(*param_6 + iVar8 + 8);
              if ((int)(uVar4 + 5) < (int)uVar5) {
                sVar1 = *(short *)(*param_5 + iVar8 + 10);
                *(short *)(*param_5 + iVar8 + 10) = sVar1 - *(short *)(*param_6 + iVar8 + 10);
                *(short *)(*param_6 + iVar8 + 10) = sVar1 + *(short *)(*param_6 + iVar8 + 10);
                if ((int)(uVar4 + 6) < (int)uVar5) {
                  sVar1 = *(short *)(*param_5 + iVar8 + 0xc);
                  *(short *)(*param_5 + iVar8 + 0xc) = sVar1 - *(short *)(*param_6 + iVar8 + 0xc);
                  *(short *)(*param_6 + iVar8 + 0xc) = sVar1 + *(short *)(*param_6 + iVar8 + 0xc);
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}
