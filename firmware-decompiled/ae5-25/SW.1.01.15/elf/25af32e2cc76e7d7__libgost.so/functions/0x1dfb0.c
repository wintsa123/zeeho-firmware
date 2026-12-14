// 功能：实现 finish_hash：处理相关业务逻辑；调用 memcpy、FUN_0001d1a8、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：finish_hash
// 地址：0x1dfb0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 finish_hash(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint local_90;
  undefined4 local_8c;
  byte local_88 [32];
  uint local_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint local_48 [4];
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  local_68 = param_1[4];
  uStack_64 = param_1[5];
  uStack_60 = param_1[6];
  uStack_5c = param_1[7];
  local_58 = param_1[8];
  uStack_54 = param_1[9];
  uStack_50 = param_1[10];
  uStack_4c = param_1[0xb];
  local_90 = *param_1;
  local_8c = param_1[1];
  local_48[0] = param_1[0xc];
  local_48[1] = param_1[0xd];
  local_48[2] = param_1[0xe];
  local_48[3] = param_1[0xf];
  local_38 = param_1[0x10];
  uStack_34 = param_1[0x11];
  uStack_30 = param_1[0x12];
  uStack_2c = param_1[0x13];
  if (param_1[3] != 0) {
    local_88[0] = 0;
    local_88[1] = 0;
    local_88[2] = 0;
    local_88[3] = 0;
    local_88[4] = 0;
    local_88[5] = 0;
    local_88[6] = 0;
    local_88[7] = 0;
    local_88[8] = 0;
    local_88[9] = 0;
    local_88[10] = 0;
    local_88[0xb] = 0;
    local_88[0xc] = 0;
    local_88[0xd] = 0;
    local_88[0xe] = 0;
    local_88[0xf] = 0;
    local_88[0x10] = 0;
    local_88[0x11] = 0;
    local_88[0x12] = 0;
    local_88[0x13] = 0;
    local_88[0x14] = 0;
    local_88[0x15] = 0;
    local_88[0x16] = 0;
    local_88[0x17] = 0;
    local_88[0x18] = 0;
    local_88[0x19] = 0;
    local_88[0x1a] = 0;
    local_88[0x1b] = 0;
    local_88[0x1c] = 0;
    local_88[0x1d] = 0;
    local_88[0x1e] = 0;
    local_88[0x1f] = 0;
    memcpy(local_88,param_1 + 0x14,param_1[3]);
    FUN_0001d1a8(param_1[2],&local_68,local_88);
    iVar3 = 0;
    iVar5 = 0;
    do {
      iVar3 = (uint)*(byte *)((int)local_48 + iVar5) + (uint)local_88[iVar5] + iVar3;
      *(char *)((int)local_48 + iVar5) = (char)iVar3;
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 >> 8;
    } while (iVar5 != 0x20);
    uVar7 = param_1[3];
    bVar8 = CARRY4(local_90,uVar7);
    local_90 = local_90 + uVar7;
    local_8c = local_8c + ((int)uVar7 >> 0x1f) + (uint)bVar8;
  }
  local_88[0] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_88[3] = 0;
  local_88[4] = 0;
  local_88[5] = 0;
  local_88[6] = 0;
  local_88[7] = 0;
  uVar7 = local_8c << 3 | local_90 >> 0x1d;
  local_88[8] = 0;
  local_88[9] = 0;
  local_88[10] = 0;
  local_88[0xb] = 0;
  local_88[0xc] = 0;
  local_88[0xd] = 0;
  local_88[0xe] = 0;
  local_88[0xf] = 0;
  local_88[0x10] = 0;
  local_88[0x11] = 0;
  local_88[0x12] = 0;
  local_88[0x13] = 0;
  local_88[0x14] = 0;
  local_88[0x15] = 0;
  local_88[0x16] = 0;
  local_88[0x17] = 0;
  local_88[0x18] = 0;
  local_88[0x19] = 0;
  local_88[0x1a] = 0;
  local_88[0x1b] = 0;
  local_88[0x1c] = 0;
  local_88[0x1d] = 0;
  local_88[0x1e] = 0;
  local_88[0x1f] = 0;
  if ((int)(uint)(local_90 << 3 == 0) <= (int)uVar7) {
    puVar2 = (undefined1 *)((int)&local_8c + 3);
    uVar6 = local_90 << 3;
    do {
      uVar1 = (int)uVar7 >> 8;
      uVar4 = uVar6 >> 8 | uVar7 << 0x18;
      puVar2 = puVar2 + 1;
      *puVar2 = (char)uVar6;
      uVar6 = uVar4;
      uVar7 = uVar1;
    } while (uVar4 != 0 || uVar1 != 0);
  }
  FUN_0001d1a8(param_1[2],&local_68,local_88);
  FUN_0001d1a8(param_1[2],&local_68,local_48);
  *param_2 = local_68;
  param_2[1] = uStack_64;
  param_2[2] = uStack_60;
  param_2[3] = uStack_5c;
  param_2[4] = local_58;
  param_2[5] = uStack_54;
  param_2[6] = uStack_50;
  param_2[7] = uStack_4c;
  return 1;
}
