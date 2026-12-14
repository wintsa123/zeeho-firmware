// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、FUN_00062400、AESInvMixColumns，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00062620
// 地址：0x62620
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00062620(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  int extraout_r2;
  undefined4 *puVar12;
  undefined1 (*pauVar13) [16];
  int extraout_r12;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];

  iVar8 = FUN_00062400();
  if (iVar8 == 0) {
    puVar12 = (undefined4 *)(extraout_r2 + -0xf0);
    puVar9 = puVar12 + extraout_r12 * 4;
    uVar1 = *(undefined4 *)(extraout_r2 + -0xec);
    uVar2 = *(undefined4 *)(extraout_r2 + -0xe8);
    uVar3 = *(undefined4 *)(extraout_r2 + -0xe4);
    uVar4 = *puVar9;
    uVar5 = puVar9[1];
    uVar6 = puVar9[2];
    uVar7 = puVar9[3];
    *puVar9 = *puVar12;
    puVar9[1] = uVar1;
    puVar9[2] = uVar2;
    puVar9[3] = uVar3;
    *puVar12 = uVar4;
    *(undefined4 *)(extraout_r2 + -0xec) = uVar5;
    *(undefined4 *)(extraout_r2 + -0xe8) = uVar6;
    *(undefined4 *)(extraout_r2 + -0xe4) = uVar7;
    pauVar13 = (undefined1 (*) [16])(extraout_r2 + -0xe0);
    pauVar11 = (undefined1 (*) [16])(puVar9 + -4);
    do {
      pauVar10 = pauVar11;
      auVar14 = AESInvMixColumns(*pauVar13);
      auVar15 = AESInvMixColumns(*pauVar10);
      *(longlong *)*pauVar10 = auVar14._0_8_;
      *(longlong *)(*pauVar10 + 8) = auVar14._8_8_;
      pauVar11 = pauVar10 + -1;
      *(longlong *)*pauVar13 = auVar15._0_8_;
      *(longlong *)(*pauVar13 + 8) = auVar15._8_8_;
      pauVar13 = pauVar13 + 1;
    } while (pauVar13 < pauVar11);
    auVar14 = AESInvMixColumns(*pauVar13);
    *(longlong *)*pauVar11 = auVar14._0_8_;
    *(longlong *)(pauVar10[-1] + 8) = auVar14._8_8_;
    iVar8 = 0;
  }
  return iVar8;
}
