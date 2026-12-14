// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0014712c、CARRY4，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00147a78
// 地址：0x147a78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00147a78(int param_1,undefined1 *param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 local_c8;
  undefined1 local_c4;
  uint local_48;
  uint local_44;

  iVar9 = *(int *)(param_1 + 0x14);
  iVar4 = FUN_0014712c((int *)(iVar9 + 0x10));
  *param_3 = iVar4;
  if (param_2 == (undefined1 *)0x0) {
    return 1;
  }
  if (*(int *)(iVar9 + 0x3c) == iVar4) {
    local_44 = *(int *)(iVar9 + 0x10) << 0x18;
    local_48 = 0;
    switch(*(undefined4 *)(iVar9 + 0x38)) {
    case 7:
      local_44 = local_44 | (uint)*(byte *)(iVar9 + 0x4e) << 0x10;
    case 6:
      local_44 = local_44 | (uint)*(byte *)(iVar9 + 0x4d) << 8;
    case 5:
      local_44 = local_44 | *(byte *)(iVar9 + 0x4c);
    case 4:
      local_48 = (uint)*(byte *)(iVar9 + 0x4b) << 0x18;
    case 3:
      local_48 = local_48 | (uint)*(byte *)(iVar9 + 0x4a) << 0x10;
    case 2:
      local_48 = local_48 | (uint)*(byte *)(iVar9 + 0x49) << 8;
    case 1:
      local_48 = local_48 | *(byte *)(iVar9 + 0x48);
    default:
      uVar2 = local_48 ^ *(uint *)(iVar9 + 0x30);
      uVar5 = local_44 ^ *(uint *)(iVar9 + 0x34);
      uVar10 = *(uint *)(iVar9 + 0x18);
      uVar12 = *(uint *)(iVar9 + 0x1c);
      uVar13 = *(uint *)(iVar9 + 0x28);
      uVar14 = *(uint *)(iVar9 + 0x2c);
      uVar3 = *(uint *)(iVar9 + 0x20);
      uVar6 = *(uint *)(iVar9 + 0x24);
      if (0 < *(int *)(iVar9 + 0x40)) {
        iVar4 = 0;
        do {
          uVar11 = uVar10 + uVar3;
          uVar12 = uVar12 + uVar6 + CARRY4(uVar10,uVar3);
          uVar10 = uVar13 + uVar2;
          uVar13 = uVar14 + uVar5 + CARRY4(uVar13,uVar2);
          iVar4 = iVar4 + 1;
          uVar8 = (uVar3 << 0xd | uVar6 >> 0x13) ^ uVar11;
          uVar6 = (uVar6 << 0xd | uVar3 >> 0x13) ^ uVar12;
          uVar7 = (uVar2 << 0x10 | uVar5 >> 0x10) ^ uVar10;
          uVar5 = (uVar5 << 0x10 | uVar2 >> 0x10) ^ uVar13;
          uVar14 = uVar8 + uVar10;
          uVar13 = uVar6 + uVar13 + CARRY4(uVar8,uVar10);
          uVar10 = uVar7 + uVar12;
          uVar12 = uVar5 + uVar11 + CARRY4(uVar7,uVar12);
          uVar3 = (uVar8 << 0x11 | uVar6 >> 0xf) ^ uVar14;
          uVar6 = (uVar6 << 0x11 | uVar8 >> 0xf) ^ uVar13;
          uVar2 = (uVar7 << 0x15 | uVar5 >> 0xb) ^ uVar10;
          uVar5 = (uVar5 << 0x15 | uVar7 >> 0xb) ^ uVar12;
        } while (iVar4 != *(int *)(iVar9 + 0x40));
      }
      local_48 = local_48 ^ uVar10;
      local_44 = local_44 ^ uVar12;
      if (*(int *)(iVar9 + 0x3c) == 0x10) {
        uVar13 = uVar13 ^ 0xee;
      }
      else {
        uVar13 = uVar13 ^ 0xff;
      }
      if (0 < *(int *)(iVar9 + 0x44)) {
        iVar4 = 0;
        do {
          uVar11 = local_48 + uVar3;
          local_44 = local_44 + uVar6 + CARRY4(local_48,uVar3);
          uVar10 = uVar13 + uVar2;
          uVar12 = uVar14 + uVar5 + CARRY4(uVar13,uVar2);
          iVar4 = iVar4 + 1;
          uVar8 = (uVar3 << 0xd | uVar6 >> 0x13) ^ uVar11;
          uVar6 = (uVar6 << 0xd | uVar3 >> 0x13) ^ local_44;
          uVar7 = (uVar2 << 0x10 | uVar5 >> 0x10) ^ uVar10;
          uVar5 = (uVar5 << 0x10 | uVar2 >> 0x10) ^ uVar12;
          uVar14 = uVar8 + uVar10;
          uVar13 = uVar6 + uVar12 + CARRY4(uVar8,uVar10);
          local_48 = uVar7 + local_44;
          local_44 = uVar5 + uVar11 + CARRY4(uVar7,local_44);
          uVar3 = (uVar8 << 0x11 | uVar6 >> 0xf) ^ uVar14;
          uVar6 = (uVar6 << 0x11 | uVar8 >> 0xf) ^ uVar13;
          uVar2 = (uVar7 << 0x15 | uVar5 >> 0xb) ^ local_48;
          uVar5 = (uVar5 << 0x15 | uVar7 >> 0xb) ^ local_44;
        } while (iVar4 != *(int *)(iVar9 + 0x44));
      }
      uVar10 = local_48 ^ uVar3 ^ uVar13 ^ uVar2;
      uVar12 = local_44 ^ uVar6 ^ uVar14 ^ uVar5;
      local_c8 = (undefined1)uVar10;
      *param_2 = local_c8;
      local_c4 = (undefined1)uVar12;
      param_2[4] = local_c4;
      param_2[1] = (char)(uVar10 >> 8);
      param_2[2] = (char)(uVar10 >> 0x10);
      param_2[3] = (char)(uVar10 >> 0x18);
      param_2[5] = (char)(uVar12 >> 8);
      param_2[6] = (char)(uVar12 >> 0x10);
      param_2[7] = (char)(uVar12 >> 0x18);
      if (*(int *)(iVar9 + 0x3c) == 8) {
        uVar1 = 1;
      }
      else {
        uVar3 = uVar3 ^ 0xdd;
        if (0 < *(int *)(iVar9 + 0x44)) {
          iVar4 = 0;
          do {
            uVar11 = local_48 + uVar3;
            local_44 = local_44 + uVar6 + CARRY4(local_48,uVar3);
            uVar10 = uVar13 + uVar2;
            uVar12 = uVar14 + uVar5 + CARRY4(uVar13,uVar2);
            iVar4 = iVar4 + 1;
            uVar8 = (uVar3 << 0xd | uVar6 >> 0x13) ^ uVar11;
            uVar6 = (uVar6 << 0xd | uVar3 >> 0x13) ^ local_44;
            uVar7 = (uVar2 << 0x10 | uVar5 >> 0x10) ^ uVar10;
            uVar5 = (uVar5 << 0x10 | uVar2 >> 0x10) ^ uVar12;
            uVar14 = uVar8 + uVar10;
            uVar13 = uVar6 + uVar12 + CARRY4(uVar8,uVar10);
            local_48 = uVar7 + local_44;
            local_44 = uVar5 + uVar11 + CARRY4(uVar7,local_44);
            uVar3 = (uVar8 << 0x11 | uVar6 >> 0xf) ^ uVar14;
            uVar6 = (uVar6 << 0x11 | uVar8 >> 0xf) ^ uVar13;
            uVar2 = local_48 ^ (uVar7 << 0x15 | uVar5 >> 0xb);
            uVar5 = local_44 ^ (uVar5 << 0x15 | uVar7 >> 0xb);
          } while (*(int *)(iVar9 + 0x44) != iVar4);
        }
        uVar5 = uVar5 ^ local_44 ^ uVar6 ^ uVar14;
        uVar2 = uVar2 ^ local_48 ^ uVar3 ^ uVar13;
        uVar1 = 1;
        param_2[9] = (char)(uVar2 >> 8);
        param_2[8] = (char)uVar2;
        param_2[10] = (char)(uVar2 >> 0x10);
        param_2[0xb] = (char)(uVar2 >> 0x18);
        param_2[0xc] = (char)uVar5;
        param_2[0xd] = (char)(uVar5 >> 8);
        param_2[0xe] = (char)(uVar5 >> 0x10);
        param_2[0xf] = (char)(uVar5 >> 0x18);
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
