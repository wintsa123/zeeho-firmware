// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<ECSDKFrameWork::ECOTAUpdateSoftware>
// 地址：0x4b498
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* void std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>
   >::_M_realloc_insert<ECSDKFrameWork::ECOTAUpdateSoftware>(__gnu_cxx::__normal_iterator<ECSDKFrameWork::ECOTAUpdateSoftware*,
   std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware> > >, ECSDKFrameWork::ECOTAUpdateSoftware&&)
    */

void __thiscall
std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
::_M_realloc_insert<ECSDKFrameWork::ECOTAUpdateSoftware>
          (vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
           *this,void *param_2,ECOTAUpdateSoftware *param_3)

{
  undefined1 uVar1;
  ECOTAUpdateSoftware *this_00;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  void *local_38;
  int local_34;

  iVar13 = *(int *)this;
  iVar9 = *(int *)(this + 4) - iVar13 >> 3;
  uVar6 = iVar9 * 0x3e0f83e1;
  if (uVar6 == 0) {
    uVar10 = 1;
LAB_0004ba1c:
    uVar10 = uVar10 * 0x108;
  }
  else {
    uVar10 = iVar9 * 0x7c1f07c2;
    if ((uVar6 <= uVar10) && (uVar10 < 0xf83e10)) {
      if (uVar10 == 0) {
        iVar9 = 0x108;
        local_38 = (void *)0x0;
        local_34 = 0;
        goto LAB_0004b4de;
      }
      goto LAB_0004ba1c;
    }
    uVar10 = 0xffffff78;
  }
  local_38 = operator_new(uVar10);
  local_34 = (int)local_38 + uVar10;
  iVar9 = (int)local_38 + 0x108;
LAB_0004b4de:
  this_00 = (ECOTAUpdateSoftware *)((int)local_38 + ((int)param_2 - iVar13));
  if (this_00 != (ECOTAUpdateSoftware *)0x0) {
    ECSDKFrameWork::ECOTAUpdateSoftware::ECOTAUpdateSoftware(this_00,param_3);
  }
  pvVar7 = *(void **)this;
  if (pvVar7 != param_2) {
    uVar6 = (uint)((int)param_2 - ((int)pvVar7 + 0x108)) >> 3;
    puVar8 = (undefined4 *)((int)pvVar7 + 0x74);
    puVar5 = (undefined4 *)((int)local_38 + 0x74);
    uVar10 = uVar6 * 0x1e0f83e1 & 0x1fffffff;
    pvVar2 = local_38;
    do {
      if (pvVar2 != (void *)0x0) {
        puVar3 = puVar8 + -0x1b;
        puVar5[-0x1d] = (int)pvVar2 + 8;
        if ((undefined4 *)puVar8[-0x1d] == puVar3) {
          uVar15 = puVar8[-0x1a];
          uVar14 = puVar8[-0x19];
          uVar11 = puVar8[-0x18];
          *(undefined4 *)((int)pvVar2 + 8) = *puVar3;
          *(undefined4 *)((int)pvVar2 + 0xc) = uVar15;
          *(undefined4 *)((int)pvVar2 + 0x10) = uVar14;
          *(undefined4 *)((int)pvVar2 + 0x14) = uVar11;
        }
        else {
          puVar5[-0x1d] = (undefined4 *)puVar8[-0x1d];
          puVar5[-0x1b] = puVar8[-0x1b];
        }
        puVar12 = puVar8 + -0x15;
        puVar5[-0x1c] = puVar8[-0x1c];
        puVar8[-0x1d] = puVar3;
        puVar8[-0x1c] = 0;
        *(undefined1 *)(puVar8 + -0x1b) = 0;
        puVar5[-0x17] = (int)pvVar2 + 0x20;
        if ((undefined4 *)puVar8[-0x17] == puVar12) {
          uVar15 = puVar8[-0x14];
          uVar14 = puVar8[-0x13];
          uVar11 = puVar8[-0x12];
          *(undefined4 *)((int)pvVar2 + 0x20) = *puVar12;
          *(undefined4 *)((int)pvVar2 + 0x24) = uVar15;
          *(undefined4 *)((int)pvVar2 + 0x28) = uVar14;
          *(undefined4 *)((int)pvVar2 + 0x2c) = uVar11;
        }
        else {
          puVar5[-0x17] = (undefined4 *)puVar8[-0x17];
          puVar5[-0x15] = puVar8[-0x15];
        }
        uVar11 = puVar8[-0x11];
        uVar14 = puVar8[-0x10];
        puVar5[-0x16] = puVar8[-0x16];
        puVar8[-0x17] = puVar12;
        puVar8[-0x16] = 0;
        puVar3 = puVar8 + -0xc;
        *(undefined1 *)(puVar8 + -0x15) = 0;
        puVar5[-0xf] = puVar8[-0xf];
        puVar5[-0x11] = uVar11;
        puVar5[-0x10] = uVar14;
        puVar5[-0xe] = (int)pvVar2 + 0x44;
        if ((undefined4 *)puVar8[-0xe] == puVar3) {
          uVar15 = puVar8[-0xb];
          uVar14 = puVar8[-10];
          uVar11 = puVar8[-9];
          *(undefined4 *)((int)pvVar2 + 0x44) = *puVar3;
          *(undefined4 *)((int)pvVar2 + 0x48) = uVar15;
          *(undefined4 *)((int)pvVar2 + 0x4c) = uVar14;
          *(undefined4 *)((int)pvVar2 + 0x50) = uVar11;
        }
        else {
          puVar5[-0xe] = (undefined4 *)puVar8[-0xe];
          puVar5[-0xc] = puVar8[-0xc];
        }
        puVar12 = puVar8 + -6;
        puVar5[-0xd] = puVar8[-0xd];
        puVar8[-0xe] = puVar3;
        puVar8[-0xd] = 0;
        *(undefined1 *)(puVar8 + -0xc) = 0;
        puVar5[-8] = (int)pvVar2 + 0x5c;
        if ((undefined4 *)puVar8[-8] == puVar12) {
          uVar14 = puVar8[-5];
          uVar15 = puVar8[-4];
          uVar11 = puVar8[-3];
          *(undefined4 *)((int)pvVar2 + 0x5c) = *puVar12;
          *(undefined4 *)((int)pvVar2 + 0x60) = uVar14;
          *(undefined4 *)((int)pvVar2 + 100) = uVar15;
          *(undefined4 *)((int)pvVar2 + 0x68) = uVar11;
        }
        else {
          puVar5[-8] = (undefined4 *)puVar8[-8];
          puVar5[-6] = puVar8[-6];
        }
        puVar5[-7] = puVar8[-7];
        puVar8[-8] = puVar12;
        puVar8[-7] = 0;
        *(undefined1 *)(puVar8 + -6) = 0;
        puVar5[-2] = puVar5;
        if ((undefined4 *)puVar8[-2] == puVar8) {
          uVar15 = puVar8[1];
          uVar14 = puVar8[2];
          uVar11 = puVar8[3];
          *puVar5 = *puVar8;
          puVar5[1] = uVar15;
          puVar5[2] = uVar14;
          puVar5[3] = uVar11;
        }
        else {
          puVar5[-2] = (undefined4 *)puVar8[-2];
          *puVar5 = *puVar8;
        }
        puVar3 = puVar8 + 6;
        puVar5[-1] = puVar8[-1];
        puVar8[-2] = puVar8;
        puVar8[-1] = 0;
        *(undefined1 *)puVar8 = 0;
        puVar5[4] = (int)pvVar2 + 0x8c;
        if ((undefined4 *)puVar8[4] == puVar3) {
          uVar15 = puVar8[7];
          uVar14 = puVar8[8];
          uVar11 = puVar8[9];
          *(undefined4 *)((int)pvVar2 + 0x8c) = *puVar3;
          *(undefined4 *)((int)pvVar2 + 0x90) = uVar15;
          *(undefined4 *)((int)pvVar2 + 0x94) = uVar14;
          *(undefined4 *)((int)pvVar2 + 0x98) = uVar11;
        }
        else {
          puVar5[4] = (undefined4 *)puVar8[4];
          puVar5[6] = puVar8[6];
        }
        puVar12 = puVar8 + 0xc;
        puVar5[5] = puVar8[5];
        puVar8[4] = puVar3;
        puVar8[5] = 0;
        *(undefined1 *)(puVar8 + 6) = 0;
        puVar5[10] = (int)pvVar2 + 0xa4;
        if ((undefined4 *)puVar8[10] == puVar12) {
          uVar15 = puVar8[0xd];
          uVar14 = puVar8[0xe];
          uVar11 = puVar8[0xf];
          *(undefined4 *)((int)pvVar2 + 0xa4) = *puVar12;
          *(undefined4 *)((int)pvVar2 + 0xa8) = uVar15;
          *(undefined4 *)((int)pvVar2 + 0xac) = uVar14;
          *(undefined4 *)((int)pvVar2 + 0xb0) = uVar11;
        }
        else {
          puVar5[10] = (undefined4 *)puVar8[10];
          puVar5[0xc] = puVar8[0xc];
        }
        puVar3 = puVar8 + 0x13;
        puVar5[0xb] = puVar8[0xb];
        puVar8[10] = puVar12;
        puVar8[0xb] = 0;
        *(undefined1 *)(puVar8 + 0xc) = 0;
        *(undefined1 *)(puVar5 + 0x10) = *(undefined1 *)(puVar8 + 0x10);
        puVar5[0x11] = (int)pvVar2 + 0xc0;
        if ((undefined4 *)puVar8[0x11] == puVar3) {
          uVar14 = puVar8[0x14];
          uVar15 = puVar8[0x15];
          uVar11 = puVar8[0x16];
          *(undefined4 *)((int)pvVar2 + 0xc0) = *puVar3;
          *(undefined4 *)((int)pvVar2 + 0xc4) = uVar14;
          *(undefined4 *)((int)pvVar2 + 200) = uVar15;
          *(undefined4 *)((int)pvVar2 + 0xcc) = uVar11;
        }
        else {
          puVar5[0x11] = (undefined4 *)puVar8[0x11];
          puVar5[0x13] = puVar8[0x13];
        }
        puVar12 = puVar8 + 0x19;
        puVar5[0x12] = puVar8[0x12];
        puVar8[0x11] = puVar3;
        puVar8[0x12] = 0;
        *(undefined1 *)(puVar8 + 0x13) = 0;
        puVar5[0x17] = (int)pvVar2 + 0xd8;
        if ((undefined4 *)puVar8[0x17] == puVar12) {
          uVar15 = puVar8[0x1a];
          uVar14 = puVar8[0x1b];
          uVar11 = puVar8[0x1c];
          *(undefined4 *)((int)pvVar2 + 0xd8) = *puVar12;
          *(undefined4 *)((int)pvVar2 + 0xdc) = uVar15;
          *(undefined4 *)((int)pvVar2 + 0xe0) = uVar14;
          *(undefined4 *)((int)pvVar2 + 0xe4) = uVar11;
        }
        else {
          puVar5[0x17] = (undefined4 *)puVar8[0x17];
          puVar5[0x19] = puVar8[0x19];
        }
        puVar3 = puVar8 + 0x1f;
        puVar5[0x18] = puVar8[0x18];
        puVar8[0x17] = puVar12;
        puVar8[0x18] = 0;
        *(undefined1 *)(puVar8 + 0x19) = 0;
        puVar5[0x1d] = (int)pvVar2 + 0xf0;
        if ((undefined4 *)puVar8[0x1d] == puVar3) {
          uVar14 = puVar8[0x20];
          uVar15 = puVar8[0x21];
          uVar11 = puVar8[0x22];
          *(undefined4 *)((int)pvVar2 + 0xf0) = *puVar3;
          *(undefined4 *)((int)pvVar2 + 0xf4) = uVar14;
          *(undefined4 *)((int)pvVar2 + 0xf8) = uVar15;
          *(undefined4 *)((int)pvVar2 + 0xfc) = uVar11;
        }
        else {
          puVar5[0x1d] = (undefined4 *)puVar8[0x1d];
          puVar5[0x1f] = puVar8[0x1f];
        }
        uVar1 = *(undefined1 *)(puVar8 + 0x23);
        puVar5[0x1e] = puVar8[0x1e];
        puVar8[0x1d] = puVar3;
        puVar8[0x1e] = 0;
        *(undefined1 *)(puVar8 + 0x1f) = 0;
        *(undefined1 *)(puVar5 + 0x23) = uVar1;
      }
      puVar8 = puVar8 + 0x42;
      pvVar2 = (void *)((int)pvVar2 + 0x108);
      puVar5 = puVar5 + 0x42;
    } while (puVar8 != (undefined4 *)((int)pvVar7 + (uVar10 + uVar6 * -0x3e0f83e0) * 8 + 0x17c));
    iVar9 = (int)local_38 + (uVar10 + 1) * 0x108 + 0x108;
  }
  if (*(void **)(this + 4) != param_2) {
    uVar6 = (uint)((int)*(void **)(this + 4) - ((int)param_2 + 0x108)) >> 3;
    puVar8 = (undefined4 *)((int)param_2 + 0x74);
    puVar5 = (undefined4 *)(iVar9 + 0x74);
    uVar10 = uVar6 * 0x1e0f83e1 & 0x1fffffff;
    iVar13 = iVar9;
    do {
      if (iVar13 != 0) {
        puVar12 = (undefined4 *)puVar8[-0x1d];
        puVar3 = puVar8 + -0x1b;
        puVar5[-0x1d] = iVar13 + 8;
        if (puVar12 == puVar3) {
          uVar14 = puVar8[-0x1a];
          uVar11 = puVar8[-0x19];
          *(undefined4 *)(iVar13 + 8) = *puVar3;
          uVar15 = puVar8[-0x18];
          *(undefined4 *)(iVar13 + 0xc) = uVar14;
          *(undefined4 *)(iVar13 + 0x10) = uVar11;
          *(undefined4 *)(iVar13 + 0x14) = uVar15;
        }
        else {
          uVar11 = puVar8[-0x1b];
          puVar5[-0x1d] = puVar12;
          puVar5[-0x1b] = uVar11;
        }
        puVar12 = (undefined4 *)puVar8[-0x17];
        puVar4 = puVar8 + -0x15;
        puVar8[-0x1d] = puVar3;
        *(undefined1 *)(puVar8 + -0x1b) = 0;
        puVar5[-0x1c] = puVar8[-0x1c];
        puVar8[-0x1c] = 0;
        puVar5[-0x17] = iVar13 + 0x20;
        if (puVar12 == puVar4) {
          uVar15 = puVar8[-0x14];
          uVar11 = puVar8[-0x13];
          *(undefined4 *)(iVar13 + 0x20) = *puVar4;
          uVar14 = puVar8[-0x12];
          *(undefined4 *)(iVar13 + 0x24) = uVar15;
          *(undefined4 *)(iVar13 + 0x28) = uVar11;
          *(undefined4 *)(iVar13 + 0x2c) = uVar14;
        }
        else {
          uVar11 = puVar8[-0x15];
          puVar5[-0x17] = puVar12;
          puVar5[-0x15] = uVar11;
        }
        uVar11 = puVar8[-0x10];
        uVar14 = puVar8[-0x16];
        puVar8[-0x17] = puVar4;
        puVar12 = puVar8 + -0xc;
        puVar5[-0x11] = puVar8[-0x11];
        puVar5[-0x10] = uVar11;
        uVar11 = puVar8[-0xf];
        puVar3 = (undefined4 *)puVar8[-0xe];
        *(undefined1 *)(puVar8 + -0x15) = 0;
        puVar5[-0x16] = uVar14;
        puVar8[-0x16] = 0;
        puVar5[-0xf] = uVar11;
        puVar5[-0xe] = iVar13 + 0x44;
        if (puVar3 == puVar12) {
          uVar15 = puVar8[-0xb];
          uVar11 = puVar8[-10];
          *(undefined4 *)(iVar13 + 0x44) = *puVar12;
          uVar14 = puVar8[-9];
          *(undefined4 *)(iVar13 + 0x48) = uVar15;
          *(undefined4 *)(iVar13 + 0x4c) = uVar11;
          *(undefined4 *)(iVar13 + 0x50) = uVar14;
        }
        else {
          uVar11 = puVar8[-0xc];
          puVar5[-0xe] = puVar3;
          puVar5[-0xc] = uVar11;
        }
        puVar4 = (undefined4 *)puVar8[-8];
        puVar3 = puVar8 + -6;
        puVar8[-0xe] = puVar12;
        *(undefined1 *)(puVar8 + -0xc) = 0;
        puVar5[-0xd] = puVar8[-0xd];
        puVar8[-0xd] = 0;
        puVar5[-8] = iVar13 + 0x5c;
        if (puVar4 == puVar3) {
          uVar14 = puVar8[-5];
          uVar15 = puVar8[-4];
          *(undefined4 *)(iVar13 + 0x5c) = *puVar3;
          uVar11 = puVar8[-3];
          *(undefined4 *)(iVar13 + 0x60) = uVar14;
          *(undefined4 *)(iVar13 + 100) = uVar15;
          *(undefined4 *)(iVar13 + 0x68) = uVar11;
        }
        else {
          uVar11 = puVar8[-6];
          puVar5[-8] = puVar4;
          puVar5[-6] = uVar11;
        }
        puVar12 = (undefined4 *)puVar8[-2];
        uVar11 = puVar8[-7];
        puVar8[-8] = puVar3;
        *(undefined1 *)(puVar8 + -6) = 0;
        puVar5[-2] = puVar5;
        puVar5[-7] = uVar11;
        puVar8[-7] = 0;
        if (puVar12 == puVar8) {
          uVar15 = puVar8[1];
          uVar11 = puVar8[2];
          *puVar5 = *puVar8;
          uVar14 = puVar8[3];
          puVar5[1] = uVar15;
          puVar5[2] = uVar11;
          puVar5[3] = uVar14;
        }
        else {
          uVar11 = *puVar8;
          puVar5[-2] = puVar12;
          *puVar5 = uVar11;
        }
        puVar12 = (undefined4 *)puVar8[4];
        puVar3 = puVar8 + 6;
        puVar8[-2] = puVar8;
        *(undefined1 *)puVar8 = 0;
        puVar5[-1] = puVar8[-1];
        puVar8[-1] = 0;
        puVar5[4] = iVar13 + 0x8c;
        if (puVar12 == puVar3) {
          uVar14 = puVar8[7];
          uVar15 = puVar8[8];
          *(undefined4 *)(iVar13 + 0x8c) = *puVar3;
          uVar11 = puVar8[9];
          *(undefined4 *)(iVar13 + 0x90) = uVar14;
          *(undefined4 *)(iVar13 + 0x94) = uVar15;
          *(undefined4 *)(iVar13 + 0x98) = uVar11;
        }
        else {
          uVar11 = puVar8[6];
          puVar5[4] = puVar12;
          puVar5[6] = uVar11;
        }
        puVar12 = (undefined4 *)puVar8[10];
        puVar4 = puVar8 + 0xc;
        puVar8[4] = puVar3;
        *(undefined1 *)(puVar8 + 6) = 0;
        puVar5[5] = puVar8[5];
        puVar8[5] = 0;
        puVar5[10] = iVar13 + 0xa4;
        if (puVar12 == puVar4) {
          uVar15 = puVar8[0xd];
          uVar11 = puVar8[0xe];
          *(undefined4 *)(iVar13 + 0xa4) = *puVar4;
          uVar14 = puVar8[0xf];
          *(undefined4 *)(iVar13 + 0xa8) = uVar15;
          *(undefined4 *)(iVar13 + 0xac) = uVar11;
          *(undefined4 *)(iVar13 + 0xb0) = uVar14;
        }
        else {
          uVar11 = puVar8[0xc];
          puVar5[10] = puVar12;
          puVar5[0xc] = uVar11;
        }
        puVar12 = (undefined4 *)puVar8[0x11];
        puVar3 = puVar8 + 0x13;
        uVar1 = *(undefined1 *)(puVar8 + 0x10);
        puVar8[10] = puVar4;
        *(undefined1 *)(puVar8 + 0xc) = 0;
        puVar5[0xb] = puVar8[0xb];
        puVar8[0xb] = 0;
        *(undefined1 *)(puVar5 + 0x10) = uVar1;
        puVar5[0x11] = iVar13 + 0xc0;
        if (puVar12 == puVar3) {
          uVar14 = puVar8[0x14];
          uVar15 = puVar8[0x15];
          *(undefined4 *)(iVar13 + 0xc0) = *puVar3;
          uVar11 = puVar8[0x16];
          *(undefined4 *)(iVar13 + 0xc4) = uVar14;
          *(undefined4 *)(iVar13 + 200) = uVar15;
          *(undefined4 *)(iVar13 + 0xcc) = uVar11;
        }
        else {
          uVar11 = puVar8[0x13];
          puVar5[0x11] = puVar12;
          puVar5[0x13] = uVar11;
        }
        puVar12 = (undefined4 *)puVar8[0x17];
        puVar4 = puVar8 + 0x19;
        puVar8[0x11] = puVar3;
        *(undefined1 *)(puVar8 + 0x13) = 0;
        puVar5[0x12] = puVar8[0x12];
        puVar8[0x12] = 0;
        puVar5[0x17] = iVar13 + 0xd8;
        if (puVar12 == puVar4) {
          uVar15 = puVar8[0x1a];
          uVar11 = puVar8[0x1b];
          *(undefined4 *)(iVar13 + 0xd8) = *puVar4;
          uVar14 = puVar8[0x1c];
          *(undefined4 *)(iVar13 + 0xdc) = uVar15;
          *(undefined4 *)(iVar13 + 0xe0) = uVar11;
          *(undefined4 *)(iVar13 + 0xe4) = uVar14;
        }
        else {
          uVar11 = puVar8[0x19];
          puVar5[0x17] = puVar12;
          puVar5[0x19] = uVar11;
        }
        puVar12 = (undefined4 *)puVar8[0x1d];
        puVar3 = puVar8 + 0x1f;
        puVar8[0x17] = puVar4;
        *(undefined1 *)(puVar8 + 0x19) = 0;
        puVar5[0x18] = puVar8[0x18];
        puVar8[0x18] = 0;
        puVar5[0x1d] = iVar13 + 0xf0;
        if (puVar12 == puVar3) {
          uVar14 = puVar8[0x20];
          uVar15 = puVar8[0x21];
          *(undefined4 *)(iVar13 + 0xf0) = *puVar3;
          uVar11 = puVar8[0x22];
          *(undefined4 *)(iVar13 + 0xf4) = uVar14;
          *(undefined4 *)(iVar13 + 0xf8) = uVar15;
          *(undefined4 *)(iVar13 + 0xfc) = uVar11;
        }
        else {
          uVar11 = puVar8[0x1f];
          puVar5[0x1d] = puVar12;
          puVar5[0x1f] = uVar11;
        }
        uVar1 = *(undefined1 *)(puVar8 + 0x23);
        puVar8[0x1d] = puVar3;
        *(undefined1 *)(puVar8 + 0x1f) = 0;
        puVar5[0x1e] = puVar8[0x1e];
        puVar8[0x1e] = 0;
        *(undefined1 *)(puVar5 + 0x23) = uVar1;
      }
      puVar8 = puVar8 + 0x42;
      iVar13 = iVar13 + 0x108;
      puVar5 = puVar5 + 0x42;
    } while ((undefined4 *)((int)param_2 + (uVar10 + uVar6 * -0x3e0f83e0) * 8 + 0x17c) != puVar8);
    param_2 = *(void **)(this + 4);
    iVar9 = iVar9 + (uVar10 + 1) * 0x108;
  }
  pvVar7 = *(void **)this;
  if (pvVar7 != param_2) {
    pvVar2 = (void *)((int)pvVar7 + 8);
    do {
      if (*(void **)((int)pvVar2 + 0xe0) != (void *)((int)pvVar7 + 0xf0)) {
        operator_delete(*(void **)((int)pvVar2 + 0xe0));
      }
      if (*(void **)((int)pvVar2 + 200) != (void *)((int)pvVar7 + 0xd8)) {
        operator_delete(*(void **)((int)pvVar2 + 200));
      }
      if (*(void **)((int)pvVar2 + 0xb0) != (void *)((int)pvVar7 + 0xc0)) {
        operator_delete(*(void **)((int)pvVar2 + 0xb0));
      }
      if (*(void **)((int)pvVar2 + 0x94) != (void *)((int)pvVar7 + 0xa4)) {
        operator_delete(*(void **)((int)pvVar2 + 0x94));
      }
      if (*(void **)((int)pvVar2 + 0x7c) != (void *)((int)pvVar7 + 0x8c)) {
        operator_delete(*(void **)((int)pvVar2 + 0x7c));
      }
      if (*(void **)((int)pvVar2 + 100) != (void *)((int)pvVar7 + 0x74)) {
        operator_delete(*(void **)((int)pvVar2 + 100));
      }
      if (*(void **)((int)pvVar2 + 0x4c) != (void *)((int)pvVar7 + 0x5c)) {
        operator_delete(*(void **)((int)pvVar2 + 0x4c));
      }
      if (*(void **)((int)pvVar2 + 0x34) != (void *)((int)pvVar7 + 0x44)) {
        operator_delete(*(void **)((int)pvVar2 + 0x34));
      }
      if (*(void **)((int)pvVar2 + 0x10) != (void *)((int)pvVar7 + 0x20)) {
        operator_delete(*(void **)((int)pvVar2 + 0x10));
      }
      if (pvVar2 != *(void **)((int)pvVar2 + -8)) {
        operator_delete(*(void **)((int)pvVar2 + -8));
      }
      pvVar7 = (void *)((int)pvVar7 + 0x108);
      pvVar2 = (void *)((int)pvVar2 + 0x108);
    } while (param_2 != pvVar7);
    param_2 = *(void **)this;
  }
  if (param_2 != (void *)0x0) {
    operator_delete(param_2);
  }
  *(void **)this = local_38;
  *(int *)(this + 4) = iVar9;
  *(int *)(this + 8) = local_34;
  return;
}
