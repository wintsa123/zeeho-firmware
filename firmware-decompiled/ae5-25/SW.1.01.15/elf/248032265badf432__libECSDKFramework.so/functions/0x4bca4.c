// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<ECSDKFrameWork::ECOTAUpdateSoftware>
// 地址：0x4bca4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* void std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>
   >::emplace_back<ECSDKFrameWork::ECOTAUpdateSoftware>(ECSDKFrameWork::ECOTAUpdateSoftware&&) */

void __thiscall
std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
::emplace_back<ECSDKFrameWork::ECOTAUpdateSoftware>
          (vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
           *this,ECOTAUpdateSoftware *param_1)

{
  ECOTAUpdateSoftware EVar1;
  ECOTAUpdateSoftware *pEVar2;
  void *pvVar3;
  undefined4 *puVar4;
  uint uVar5;
  ECOTAUpdateSoftware *pEVar6;
  ECOTAUpdateSoftware *this_00;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  ECOTAUpdateSoftware *pEVar11;
  undefined4 uVar12;
  ECOTAUpdateSoftware *pEVar13;
  undefined4 uVar14;
  void *pvStack_38;
  int iStack_34;

  this_00 = *(ECOTAUpdateSoftware **)(this + 4);
  if (this_00 != *(ECOTAUpdateSoftware **)(this + 8)) {
    iVar7 = 0;
    if (this_00 != (ECOTAUpdateSoftware *)0x0) {
      ECSDKFrameWork::ECOTAUpdateSoftware::ECOTAUpdateSoftware(this_00,param_1);
      iVar7 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar7 + 0x108;
    return;
  }
  iVar10 = *(int *)this;
  iVar7 = *(int *)(this + 4) - iVar10 >> 3;
  uVar5 = iVar7 * 0x3e0f83e1;
  if (uVar5 == 0) {
    uVar8 = 1;
LAB_0004ba1c:
    uVar8 = uVar8 * 0x108;
  }
  else {
    uVar8 = iVar7 * 0x7c1f07c2;
    if ((uVar5 <= uVar8) && (uVar8 < 0xf83e10)) {
      if (uVar8 == 0) {
        iVar7 = 0x108;
        pvStack_38 = (void *)0x0;
        iStack_34 = 0;
        goto LAB_0004b4de;
      }
      goto LAB_0004ba1c;
    }
    uVar8 = 0xffffff78;
  }
  pvStack_38 = operator_new(uVar8);
  iStack_34 = (int)pvStack_38 + uVar8;
  iVar7 = (int)pvStack_38 + 0x108;
LAB_0004b4de:
  pEVar2 = (ECOTAUpdateSoftware *)((int)pvStack_38 + ((int)this_00 - iVar10));
  if (pEVar2 != (ECOTAUpdateSoftware *)0x0) {
    ECSDKFrameWork::ECOTAUpdateSoftware::ECOTAUpdateSoftware(pEVar2,param_1);
  }
  pEVar2 = *(ECOTAUpdateSoftware **)this;
  if (pEVar2 != this_00) {
    uVar5 = (uint)((int)this_00 - (int)(pEVar2 + 0x108)) >> 3;
    pEVar6 = pEVar2 + 0x74;
    puVar4 = (undefined4 *)((int)pvStack_38 + 0x74);
    uVar8 = uVar5 * 0x1e0f83e1 & 0x1fffffff;
    pvVar3 = pvStack_38;
    do {
      if (pvVar3 != (void *)0x0) {
        pEVar11 = pEVar6 + -0x6c;
        puVar4[-0x1d] = (int)pvVar3 + 8;
        if (*(ECOTAUpdateSoftware **)(pEVar6 + -0x74) == pEVar11) {
          uVar14 = *(undefined4 *)(pEVar6 + -0x68);
          uVar12 = *(undefined4 *)(pEVar6 + -100);
          uVar9 = *(undefined4 *)(pEVar6 + -0x60);
          *(undefined4 *)((int)pvVar3 + 8) = *(undefined4 *)pEVar11;
          *(undefined4 *)((int)pvVar3 + 0xc) = uVar14;
          *(undefined4 *)((int)pvVar3 + 0x10) = uVar12;
          *(undefined4 *)((int)pvVar3 + 0x14) = uVar9;
        }
        else {
          puVar4[-0x1d] = *(ECOTAUpdateSoftware **)(pEVar6 + -0x74);
          puVar4[-0x1b] = *(undefined4 *)(pEVar6 + -0x6c);
        }
        pEVar13 = pEVar6 + -0x54;
        puVar4[-0x1c] = *(undefined4 *)(pEVar6 + -0x70);
        *(ECOTAUpdateSoftware **)(pEVar6 + -0x74) = pEVar11;
        *(undefined4 *)(pEVar6 + -0x70) = 0;
        pEVar6[-0x6c] = (ECOTAUpdateSoftware)0x0;
        puVar4[-0x17] = (int)pvVar3 + 0x20;
        if (*(ECOTAUpdateSoftware **)(pEVar6 + -0x5c) == pEVar13) {
          uVar14 = *(undefined4 *)(pEVar6 + -0x50);
          uVar12 = *(undefined4 *)(pEVar6 + -0x4c);
          uVar9 = *(undefined4 *)(pEVar6 + -0x48);
          *(undefined4 *)((int)pvVar3 + 0x20) = *(undefined4 *)pEVar13;
          *(undefined4 *)((int)pvVar3 + 0x24) = uVar14;
          *(undefined4 *)((int)pvVar3 + 0x28) = uVar12;
          *(undefined4 *)((int)pvVar3 + 0x2c) = uVar9;
        }
        else {
          puVar4[-0x17] = *(ECOTAUpdateSoftware **)(pEVar6 + -0x5c);
          puVar4[-0x15] = *(undefined4 *)(pEVar6 + -0x54);
        }
        uVar9 = *(undefined4 *)(pEVar6 + -0x44);
        uVar12 = *(undefined4 *)(pEVar6 + -0x40);
        puVar4[-0x16] = *(undefined4 *)(pEVar6 + -0x58);
        *(ECOTAUpdateSoftware **)(pEVar6 + -0x5c) = pEVar13;
        *(undefined4 *)(pEVar6 + -0x58) = 0;
        pEVar11 = pEVar6 + -0x30;
        pEVar6[-0x54] = (ECOTAUpdateSoftware)0x0;
        puVar4[-0xf] = *(undefined4 *)(pEVar6 + -0x3c);
        puVar4[-0x11] = uVar9;
        puVar4[-0x10] = uVar12;
        puVar4[-0xe] = (int)pvVar3 + 0x44;
        if (*(ECOTAUpdateSoftware **)(pEVar6 + -0x38) == pEVar11) {
          uVar14 = *(undefined4 *)(pEVar6 + -0x2c);
          uVar12 = *(undefined4 *)(pEVar6 + -0x28);
          uVar9 = *(undefined4 *)(pEVar6 + -0x24);
          *(undefined4 *)((int)pvVar3 + 0x44) = *(undefined4 *)pEVar11;
          *(undefined4 *)((int)pvVar3 + 0x48) = uVar14;
          *(undefined4 *)((int)pvVar3 + 0x4c) = uVar12;
          *(undefined4 *)((int)pvVar3 + 0x50) = uVar9;
        }
        else {
          puVar4[-0xe] = *(ECOTAUpdateSoftware **)(pEVar6 + -0x38);
          puVar4[-0xc] = *(undefined4 *)(pEVar6 + -0x30);
        }
        pEVar13 = pEVar6 + -0x18;
        puVar4[-0xd] = *(undefined4 *)(pEVar6 + -0x34);
        *(ECOTAUpdateSoftware **)(pEVar6 + -0x38) = pEVar11;
        *(undefined4 *)(pEVar6 + -0x34) = 0;
        pEVar6[-0x30] = (ECOTAUpdateSoftware)0x0;
        puVar4[-8] = (int)pvVar3 + 0x5c;
        if (*(ECOTAUpdateSoftware **)(pEVar6 + -0x20) == pEVar13) {
          uVar12 = *(undefined4 *)(pEVar6 + -0x14);
          uVar14 = *(undefined4 *)(pEVar6 + -0x10);
          uVar9 = *(undefined4 *)(pEVar6 + -0xc);
          *(undefined4 *)((int)pvVar3 + 0x5c) = *(undefined4 *)pEVar13;
          *(undefined4 *)((int)pvVar3 + 0x60) = uVar12;
          *(undefined4 *)((int)pvVar3 + 100) = uVar14;
          *(undefined4 *)((int)pvVar3 + 0x68) = uVar9;
        }
        else {
          puVar4[-8] = *(ECOTAUpdateSoftware **)(pEVar6 + -0x20);
          puVar4[-6] = *(undefined4 *)(pEVar6 + -0x18);
        }
        puVar4[-7] = *(undefined4 *)(pEVar6 + -0x1c);
        *(ECOTAUpdateSoftware **)(pEVar6 + -0x20) = pEVar13;
        *(undefined4 *)(pEVar6 + -0x1c) = 0;
        pEVar6[-0x18] = (ECOTAUpdateSoftware)0x0;
        puVar4[-2] = puVar4;
        if (*(ECOTAUpdateSoftware **)(pEVar6 + -8) == pEVar6) {
          uVar14 = *(undefined4 *)(pEVar6 + 4);
          uVar12 = *(undefined4 *)(pEVar6 + 8);
          uVar9 = *(undefined4 *)(pEVar6 + 0xc);
          *puVar4 = *(undefined4 *)pEVar6;
          puVar4[1] = uVar14;
          puVar4[2] = uVar12;
          puVar4[3] = uVar9;
        }
        else {
          puVar4[-2] = *(ECOTAUpdateSoftware **)(pEVar6 + -8);
          *puVar4 = *(undefined4 *)pEVar6;
        }
        pEVar11 = pEVar6 + 0x18;
        puVar4[-1] = *(undefined4 *)(pEVar6 + -4);
        *(ECOTAUpdateSoftware **)(pEVar6 + -8) = pEVar6;
        *(undefined4 *)(pEVar6 + -4) = 0;
        *pEVar6 = (ECOTAUpdateSoftware)0x0;
        puVar4[4] = (int)pvVar3 + 0x8c;
        if (*(ECOTAUpdateSoftware **)(pEVar6 + 0x10) == pEVar11) {
          uVar14 = *(undefined4 *)(pEVar6 + 0x1c);
          uVar12 = *(undefined4 *)(pEVar6 + 0x20);
          uVar9 = *(undefined4 *)(pEVar6 + 0x24);
          *(undefined4 *)((int)pvVar3 + 0x8c) = *(undefined4 *)pEVar11;
          *(undefined4 *)((int)pvVar3 + 0x90) = uVar14;
          *(undefined4 *)((int)pvVar3 + 0x94) = uVar12;
          *(undefined4 *)((int)pvVar3 + 0x98) = uVar9;
        }
        else {
          puVar4[4] = *(ECOTAUpdateSoftware **)(pEVar6 + 0x10);
          puVar4[6] = *(undefined4 *)(pEVar6 + 0x18);
        }
        pEVar13 = pEVar6 + 0x30;
        puVar4[5] = *(undefined4 *)(pEVar6 + 0x14);
        *(ECOTAUpdateSoftware **)(pEVar6 + 0x10) = pEVar11;
        *(undefined4 *)(pEVar6 + 0x14) = 0;
        pEVar6[0x18] = (ECOTAUpdateSoftware)0x0;
        puVar4[10] = (int)pvVar3 + 0xa4;
        if (*(ECOTAUpdateSoftware **)(pEVar6 + 0x28) == pEVar13) {
          uVar14 = *(undefined4 *)(pEVar6 + 0x34);
          uVar12 = *(undefined4 *)(pEVar6 + 0x38);
          uVar9 = *(undefined4 *)(pEVar6 + 0x3c);
          *(undefined4 *)((int)pvVar3 + 0xa4) = *(undefined4 *)pEVar13;
          *(undefined4 *)((int)pvVar3 + 0xa8) = uVar14;
          *(undefined4 *)((int)pvVar3 + 0xac) = uVar12;
          *(undefined4 *)((int)pvVar3 + 0xb0) = uVar9;
        }
        else {
          puVar4[10] = *(ECOTAUpdateSoftware **)(pEVar6 + 0x28);
          puVar4[0xc] = *(undefined4 *)(pEVar6 + 0x30);
        }
        pEVar11 = pEVar6 + 0x4c;
        puVar4[0xb] = *(undefined4 *)(pEVar6 + 0x2c);
        *(ECOTAUpdateSoftware **)(pEVar6 + 0x28) = pEVar13;
        *(undefined4 *)(pEVar6 + 0x2c) = 0;
        pEVar6[0x30] = (ECOTAUpdateSoftware)0x0;
        *(ECOTAUpdateSoftware *)(puVar4 + 0x10) = pEVar6[0x40];
        puVar4[0x11] = (int)pvVar3 + 0xc0;
        if (*(ECOTAUpdateSoftware **)(pEVar6 + 0x44) == pEVar11) {
          uVar12 = *(undefined4 *)(pEVar6 + 0x50);
          uVar14 = *(undefined4 *)(pEVar6 + 0x54);
          uVar9 = *(undefined4 *)(pEVar6 + 0x58);
          *(undefined4 *)((int)pvVar3 + 0xc0) = *(undefined4 *)pEVar11;
          *(undefined4 *)((int)pvVar3 + 0xc4) = uVar12;
          *(undefined4 *)((int)pvVar3 + 200) = uVar14;
          *(undefined4 *)((int)pvVar3 + 0xcc) = uVar9;
        }
        else {
          puVar4[0x11] = *(ECOTAUpdateSoftware **)(pEVar6 + 0x44);
          puVar4[0x13] = *(undefined4 *)(pEVar6 + 0x4c);
        }
        pEVar13 = pEVar6 + 100;
        puVar4[0x12] = *(undefined4 *)(pEVar6 + 0x48);
        *(ECOTAUpdateSoftware **)(pEVar6 + 0x44) = pEVar11;
        *(undefined4 *)(pEVar6 + 0x48) = 0;
        pEVar6[0x4c] = (ECOTAUpdateSoftware)0x0;
        puVar4[0x17] = (int)pvVar3 + 0xd8;
        if (*(ECOTAUpdateSoftware **)(pEVar6 + 0x5c) == pEVar13) {
          uVar14 = *(undefined4 *)(pEVar6 + 0x68);
          uVar12 = *(undefined4 *)(pEVar6 + 0x6c);
          uVar9 = *(undefined4 *)(pEVar6 + 0x70);
          *(undefined4 *)((int)pvVar3 + 0xd8) = *(undefined4 *)pEVar13;
          *(undefined4 *)((int)pvVar3 + 0xdc) = uVar14;
          *(undefined4 *)((int)pvVar3 + 0xe0) = uVar12;
          *(undefined4 *)((int)pvVar3 + 0xe4) = uVar9;
        }
        else {
          puVar4[0x17] = *(ECOTAUpdateSoftware **)(pEVar6 + 0x5c);
          puVar4[0x19] = *(undefined4 *)(pEVar6 + 100);
        }
        pEVar11 = pEVar6 + 0x7c;
        puVar4[0x18] = *(undefined4 *)(pEVar6 + 0x60);
        *(ECOTAUpdateSoftware **)(pEVar6 + 0x5c) = pEVar13;
        *(undefined4 *)(pEVar6 + 0x60) = 0;
        pEVar6[100] = (ECOTAUpdateSoftware)0x0;
        puVar4[0x1d] = (int)pvVar3 + 0xf0;
        if (*(ECOTAUpdateSoftware **)(pEVar6 + 0x74) == pEVar11) {
          uVar12 = *(undefined4 *)(pEVar6 + 0x80);
          uVar14 = *(undefined4 *)(pEVar6 + 0x84);
          uVar9 = *(undefined4 *)(pEVar6 + 0x88);
          *(undefined4 *)((int)pvVar3 + 0xf0) = *(undefined4 *)pEVar11;
          *(undefined4 *)((int)pvVar3 + 0xf4) = uVar12;
          *(undefined4 *)((int)pvVar3 + 0xf8) = uVar14;
          *(undefined4 *)((int)pvVar3 + 0xfc) = uVar9;
        }
        else {
          puVar4[0x1d] = *(ECOTAUpdateSoftware **)(pEVar6 + 0x74);
          puVar4[0x1f] = *(undefined4 *)(pEVar6 + 0x7c);
        }
        EVar1 = pEVar6[0x8c];
        puVar4[0x1e] = *(undefined4 *)(pEVar6 + 0x78);
        *(ECOTAUpdateSoftware **)(pEVar6 + 0x74) = pEVar11;
        *(undefined4 *)(pEVar6 + 0x78) = 0;
        pEVar6[0x7c] = (ECOTAUpdateSoftware)0x0;
        *(ECOTAUpdateSoftware *)(puVar4 + 0x23) = EVar1;
      }
      pEVar6 = pEVar6 + 0x108;
      pvVar3 = (void *)((int)pvVar3 + 0x108);
      puVar4 = puVar4 + 0x42;
    } while (pEVar6 != pEVar2 + (uVar8 + uVar5 * -0x3e0f83e0) * 8 + 0x17c);
    iVar7 = (int)pvStack_38 + (uVar8 + 1) * 0x108 + 0x108;
  }
  if (*(ECOTAUpdateSoftware **)(this + 4) != this_00) {
    uVar5 = (uint)((int)*(ECOTAUpdateSoftware **)(this + 4) - (int)(this_00 + 0x108)) >> 3;
    pEVar2 = this_00 + 0x74;
    puVar4 = (undefined4 *)(iVar7 + 0x74);
    uVar8 = uVar5 * 0x1e0f83e1 & 0x1fffffff;
    iVar10 = iVar7;
    do {
      if (iVar10 != 0) {
        pEVar11 = *(ECOTAUpdateSoftware **)(pEVar2 + -0x74);
        pEVar6 = pEVar2 + -0x6c;
        puVar4[-0x1d] = iVar10 + 8;
        if (pEVar11 == pEVar6) {
          uVar12 = *(undefined4 *)(pEVar2 + -0x68);
          uVar9 = *(undefined4 *)(pEVar2 + -100);
          *(undefined4 *)(iVar10 + 8) = *(undefined4 *)pEVar6;
          uVar14 = *(undefined4 *)(pEVar2 + -0x60);
          *(undefined4 *)(iVar10 + 0xc) = uVar12;
          *(undefined4 *)(iVar10 + 0x10) = uVar9;
          *(undefined4 *)(iVar10 + 0x14) = uVar14;
        }
        else {
          uVar9 = *(undefined4 *)(pEVar2 + -0x6c);
          puVar4[-0x1d] = pEVar11;
          puVar4[-0x1b] = uVar9;
        }
        pEVar11 = *(ECOTAUpdateSoftware **)(pEVar2 + -0x5c);
        pEVar13 = pEVar2 + -0x54;
        *(ECOTAUpdateSoftware **)(pEVar2 + -0x74) = pEVar6;
        pEVar2[-0x6c] = (ECOTAUpdateSoftware)0x0;
        puVar4[-0x1c] = *(undefined4 *)(pEVar2 + -0x70);
        *(undefined4 *)(pEVar2 + -0x70) = 0;
        puVar4[-0x17] = iVar10 + 0x20;
        if (pEVar11 == pEVar13) {
          uVar14 = *(undefined4 *)(pEVar2 + -0x50);
          uVar9 = *(undefined4 *)(pEVar2 + -0x4c);
          *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)pEVar13;
          uVar12 = *(undefined4 *)(pEVar2 + -0x48);
          *(undefined4 *)(iVar10 + 0x24) = uVar14;
          *(undefined4 *)(iVar10 + 0x28) = uVar9;
          *(undefined4 *)(iVar10 + 0x2c) = uVar12;
        }
        else {
          uVar9 = *(undefined4 *)(pEVar2 + -0x54);
          puVar4[-0x17] = pEVar11;
          puVar4[-0x15] = uVar9;
        }
        uVar9 = *(undefined4 *)(pEVar2 + -0x40);
        uVar12 = *(undefined4 *)(pEVar2 + -0x58);
        *(ECOTAUpdateSoftware **)(pEVar2 + -0x5c) = pEVar13;
        pEVar11 = pEVar2 + -0x30;
        puVar4[-0x11] = *(undefined4 *)(pEVar2 + -0x44);
        puVar4[-0x10] = uVar9;
        uVar9 = *(undefined4 *)(pEVar2 + -0x3c);
        pEVar6 = *(ECOTAUpdateSoftware **)(pEVar2 + -0x38);
        pEVar2[-0x54] = (ECOTAUpdateSoftware)0x0;
        puVar4[-0x16] = uVar12;
        *(undefined4 *)(pEVar2 + -0x58) = 0;
        puVar4[-0xf] = uVar9;
        puVar4[-0xe] = iVar10 + 0x44;
        if (pEVar6 == pEVar11) {
          uVar14 = *(undefined4 *)(pEVar2 + -0x2c);
          uVar9 = *(undefined4 *)(pEVar2 + -0x28);
          *(undefined4 *)(iVar10 + 0x44) = *(undefined4 *)pEVar11;
          uVar12 = *(undefined4 *)(pEVar2 + -0x24);
          *(undefined4 *)(iVar10 + 0x48) = uVar14;
          *(undefined4 *)(iVar10 + 0x4c) = uVar9;
          *(undefined4 *)(iVar10 + 0x50) = uVar12;
        }
        else {
          uVar9 = *(undefined4 *)(pEVar2 + -0x30);
          puVar4[-0xe] = pEVar6;
          puVar4[-0xc] = uVar9;
        }
        pEVar13 = *(ECOTAUpdateSoftware **)(pEVar2 + -0x20);
        pEVar6 = pEVar2 + -0x18;
        *(ECOTAUpdateSoftware **)(pEVar2 + -0x38) = pEVar11;
        pEVar2[-0x30] = (ECOTAUpdateSoftware)0x0;
        puVar4[-0xd] = *(undefined4 *)(pEVar2 + -0x34);
        *(undefined4 *)(pEVar2 + -0x34) = 0;
        puVar4[-8] = iVar10 + 0x5c;
        if (pEVar13 == pEVar6) {
          uVar12 = *(undefined4 *)(pEVar2 + -0x14);
          uVar14 = *(undefined4 *)(pEVar2 + -0x10);
          *(undefined4 *)(iVar10 + 0x5c) = *(undefined4 *)pEVar6;
          uVar9 = *(undefined4 *)(pEVar2 + -0xc);
          *(undefined4 *)(iVar10 + 0x60) = uVar12;
          *(undefined4 *)(iVar10 + 100) = uVar14;
          *(undefined4 *)(iVar10 + 0x68) = uVar9;
        }
        else {
          uVar9 = *(undefined4 *)(pEVar2 + -0x18);
          puVar4[-8] = pEVar13;
          puVar4[-6] = uVar9;
        }
        pEVar11 = *(ECOTAUpdateSoftware **)(pEVar2 + -8);
        uVar9 = *(undefined4 *)(pEVar2 + -0x1c);
        *(ECOTAUpdateSoftware **)(pEVar2 + -0x20) = pEVar6;
        pEVar2[-0x18] = (ECOTAUpdateSoftware)0x0;
        puVar4[-2] = puVar4;
        puVar4[-7] = uVar9;
        *(undefined4 *)(pEVar2 + -0x1c) = 0;
        if (pEVar11 == pEVar2) {
          uVar14 = *(undefined4 *)(pEVar2 + 4);
          uVar9 = *(undefined4 *)(pEVar2 + 8);
          *puVar4 = *(undefined4 *)pEVar2;
          uVar12 = *(undefined4 *)(pEVar2 + 0xc);
          puVar4[1] = uVar14;
          puVar4[2] = uVar9;
          puVar4[3] = uVar12;
        }
        else {
          uVar9 = *(undefined4 *)pEVar2;
          puVar4[-2] = pEVar11;
          *puVar4 = uVar9;
        }
        pEVar11 = *(ECOTAUpdateSoftware **)(pEVar2 + 0x10);
        pEVar6 = pEVar2 + 0x18;
        *(ECOTAUpdateSoftware **)(pEVar2 + -8) = pEVar2;
        *pEVar2 = (ECOTAUpdateSoftware)0x0;
        puVar4[-1] = *(undefined4 *)(pEVar2 + -4);
        *(undefined4 *)(pEVar2 + -4) = 0;
        puVar4[4] = iVar10 + 0x8c;
        if (pEVar11 == pEVar6) {
          uVar12 = *(undefined4 *)(pEVar2 + 0x1c);
          uVar14 = *(undefined4 *)(pEVar2 + 0x20);
          *(undefined4 *)(iVar10 + 0x8c) = *(undefined4 *)pEVar6;
          uVar9 = *(undefined4 *)(pEVar2 + 0x24);
          *(undefined4 *)(iVar10 + 0x90) = uVar12;
          *(undefined4 *)(iVar10 + 0x94) = uVar14;
          *(undefined4 *)(iVar10 + 0x98) = uVar9;
        }
        else {
          uVar9 = *(undefined4 *)(pEVar2 + 0x18);
          puVar4[4] = pEVar11;
          puVar4[6] = uVar9;
        }
        pEVar11 = *(ECOTAUpdateSoftware **)(pEVar2 + 0x28);
        pEVar13 = pEVar2 + 0x30;
        *(ECOTAUpdateSoftware **)(pEVar2 + 0x10) = pEVar6;
        pEVar2[0x18] = (ECOTAUpdateSoftware)0x0;
        puVar4[5] = *(undefined4 *)(pEVar2 + 0x14);
        *(undefined4 *)(pEVar2 + 0x14) = 0;
        puVar4[10] = iVar10 + 0xa4;
        if (pEVar11 == pEVar13) {
          uVar14 = *(undefined4 *)(pEVar2 + 0x34);
          uVar9 = *(undefined4 *)(pEVar2 + 0x38);
          *(undefined4 *)(iVar10 + 0xa4) = *(undefined4 *)pEVar13;
          uVar12 = *(undefined4 *)(pEVar2 + 0x3c);
          *(undefined4 *)(iVar10 + 0xa8) = uVar14;
          *(undefined4 *)(iVar10 + 0xac) = uVar9;
          *(undefined4 *)(iVar10 + 0xb0) = uVar12;
        }
        else {
          uVar9 = *(undefined4 *)(pEVar2 + 0x30);
          puVar4[10] = pEVar11;
          puVar4[0xc] = uVar9;
        }
        pEVar11 = *(ECOTAUpdateSoftware **)(pEVar2 + 0x44);
        pEVar6 = pEVar2 + 0x4c;
        EVar1 = pEVar2[0x40];
        *(ECOTAUpdateSoftware **)(pEVar2 + 0x28) = pEVar13;
        pEVar2[0x30] = (ECOTAUpdateSoftware)0x0;
        puVar4[0xb] = *(undefined4 *)(pEVar2 + 0x2c);
        *(undefined4 *)(pEVar2 + 0x2c) = 0;
        *(ECOTAUpdateSoftware *)(puVar4 + 0x10) = EVar1;
        puVar4[0x11] = iVar10 + 0xc0;
        if (pEVar11 == pEVar6) {
          uVar12 = *(undefined4 *)(pEVar2 + 0x50);
          uVar14 = *(undefined4 *)(pEVar2 + 0x54);
          *(undefined4 *)(iVar10 + 0xc0) = *(undefined4 *)pEVar6;
          uVar9 = *(undefined4 *)(pEVar2 + 0x58);
          *(undefined4 *)(iVar10 + 0xc4) = uVar12;
          *(undefined4 *)(iVar10 + 200) = uVar14;
          *(undefined4 *)(iVar10 + 0xcc) = uVar9;
        }
        else {
          uVar9 = *(undefined4 *)(pEVar2 + 0x4c);
          puVar4[0x11] = pEVar11;
          puVar4[0x13] = uVar9;
        }
        pEVar11 = *(ECOTAUpdateSoftware **)(pEVar2 + 0x5c);
        pEVar13 = pEVar2 + 100;
        *(ECOTAUpdateSoftware **)(pEVar2 + 0x44) = pEVar6;
        pEVar2[0x4c] = (ECOTAUpdateSoftware)0x0;
        puVar4[0x12] = *(undefined4 *)(pEVar2 + 0x48);
        *(undefined4 *)(pEVar2 + 0x48) = 0;
        puVar4[0x17] = iVar10 + 0xd8;
        if (pEVar11 == pEVar13) {
          uVar14 = *(undefined4 *)(pEVar2 + 0x68);
          uVar9 = *(undefined4 *)(pEVar2 + 0x6c);
          *(undefined4 *)(iVar10 + 0xd8) = *(undefined4 *)pEVar13;
          uVar12 = *(undefined4 *)(pEVar2 + 0x70);
          *(undefined4 *)(iVar10 + 0xdc) = uVar14;
          *(undefined4 *)(iVar10 + 0xe0) = uVar9;
          *(undefined4 *)(iVar10 + 0xe4) = uVar12;
        }
        else {
          uVar9 = *(undefined4 *)(pEVar2 + 100);
          puVar4[0x17] = pEVar11;
          puVar4[0x19] = uVar9;
        }
        pEVar11 = *(ECOTAUpdateSoftware **)(pEVar2 + 0x74);
        pEVar6 = pEVar2 + 0x7c;
        *(ECOTAUpdateSoftware **)(pEVar2 + 0x5c) = pEVar13;
        pEVar2[100] = (ECOTAUpdateSoftware)0x0;
        puVar4[0x18] = *(undefined4 *)(pEVar2 + 0x60);
        *(undefined4 *)(pEVar2 + 0x60) = 0;
        puVar4[0x1d] = iVar10 + 0xf0;
        if (pEVar11 == pEVar6) {
          uVar12 = *(undefined4 *)(pEVar2 + 0x80);
          uVar14 = *(undefined4 *)(pEVar2 + 0x84);
          *(undefined4 *)(iVar10 + 0xf0) = *(undefined4 *)pEVar6;
          uVar9 = *(undefined4 *)(pEVar2 + 0x88);
          *(undefined4 *)(iVar10 + 0xf4) = uVar12;
          *(undefined4 *)(iVar10 + 0xf8) = uVar14;
          *(undefined4 *)(iVar10 + 0xfc) = uVar9;
        }
        else {
          uVar9 = *(undefined4 *)(pEVar2 + 0x7c);
          puVar4[0x1d] = pEVar11;
          puVar4[0x1f] = uVar9;
        }
        EVar1 = pEVar2[0x8c];
        *(ECOTAUpdateSoftware **)(pEVar2 + 0x74) = pEVar6;
        pEVar2[0x7c] = (ECOTAUpdateSoftware)0x0;
        puVar4[0x1e] = *(undefined4 *)(pEVar2 + 0x78);
        *(undefined4 *)(pEVar2 + 0x78) = 0;
        *(ECOTAUpdateSoftware *)(puVar4 + 0x23) = EVar1;
      }
      pEVar2 = pEVar2 + 0x108;
      iVar10 = iVar10 + 0x108;
      puVar4 = puVar4 + 0x42;
    } while (this_00 + (uVar8 + uVar5 * -0x3e0f83e0) * 8 + 0x17c != pEVar2);
    this_00 = *(ECOTAUpdateSoftware **)(this + 4);
    iVar7 = iVar7 + (uVar8 + 1) * 0x108;
  }
  pEVar2 = *(ECOTAUpdateSoftware **)this;
  if (pEVar2 != this_00) {
    pEVar6 = pEVar2 + 8;
    do {
      if (*(ECOTAUpdateSoftware **)(pEVar6 + 0xe0) != pEVar2 + 0xf0) {
        operator_delete(*(ECOTAUpdateSoftware **)(pEVar6 + 0xe0));
      }
      if (*(ECOTAUpdateSoftware **)(pEVar6 + 200) != pEVar2 + 0xd8) {
        operator_delete(*(ECOTAUpdateSoftware **)(pEVar6 + 200));
      }
      if (*(ECOTAUpdateSoftware **)(pEVar6 + 0xb0) != pEVar2 + 0xc0) {
        operator_delete(*(ECOTAUpdateSoftware **)(pEVar6 + 0xb0));
      }
      if (*(ECOTAUpdateSoftware **)(pEVar6 + 0x94) != pEVar2 + 0xa4) {
        operator_delete(*(ECOTAUpdateSoftware **)(pEVar6 + 0x94));
      }
      if (*(ECOTAUpdateSoftware **)(pEVar6 + 0x7c) != pEVar2 + 0x8c) {
        operator_delete(*(ECOTAUpdateSoftware **)(pEVar6 + 0x7c));
      }
      if (*(ECOTAUpdateSoftware **)(pEVar6 + 100) != pEVar2 + 0x74) {
        operator_delete(*(ECOTAUpdateSoftware **)(pEVar6 + 100));
      }
      if (*(ECOTAUpdateSoftware **)(pEVar6 + 0x4c) != pEVar2 + 0x5c) {
        operator_delete(*(ECOTAUpdateSoftware **)(pEVar6 + 0x4c));
      }
      if (*(ECOTAUpdateSoftware **)(pEVar6 + 0x34) != pEVar2 + 0x44) {
        operator_delete(*(ECOTAUpdateSoftware **)(pEVar6 + 0x34));
      }
      if (*(ECOTAUpdateSoftware **)(pEVar6 + 0x10) != pEVar2 + 0x20) {
        operator_delete(*(ECOTAUpdateSoftware **)(pEVar6 + 0x10));
      }
      if (pEVar6 != *(ECOTAUpdateSoftware **)(pEVar6 + -8)) {
        operator_delete(*(ECOTAUpdateSoftware **)(pEVar6 + -8));
      }
      pEVar2 = pEVar2 + 0x108;
      pEVar6 = pEVar6 + 0x108;
    } while (this_00 != pEVar2);
    this_00 = *(ECOTAUpdateSoftware **)this;
  }
  if (this_00 != (ECOTAUpdateSoftware *)0x0) {
    operator_delete(this_00);
  }
  *(void **)this = pvStack_38;
  *(int *)(this + 4) = iVar7;
  *(int *)(this + 8) = iStack_34;
  return;
}
