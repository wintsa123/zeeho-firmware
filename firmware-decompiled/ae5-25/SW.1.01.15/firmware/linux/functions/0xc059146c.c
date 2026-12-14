// 功能：从用户空间拷贝旧版 loop_info 并转换为新版 loop_config 后调用 loop_set_status。
// 名称：loop_set_status_old
// 地址：0xc059146c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loop_set_status_old(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 auStack_190 [4];
  undefined4 uStack_18c;
  ushort uStack_188;
  undefined4 uStack_184;
  ushort uStack_180;
  int iStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 auStack_16c [16];
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  uint auStack_100 [4];
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 auStack_c8 [16];
  undefined4 auStack_88 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;

  uVar4 = *(uint *)(((uint)auStack_190 & 0xffffe000) + 8);
  if (param_2 < 0xffffff74 && param_2 + 0x8c <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    auStack_100[3] = arm_copy_from_user(&uStack_18c,param_2,0x8c);
    puVar1 = (undefined4 *)((int)auStack_100 - auStack_100[3]);
    if (auStack_100[3] == 0) {
      __memzero(auStack_100,0xe8);
      iStack_e8 = iStack_17c;
      iStack_e4 = iStack_17c >> 0x1f;
      iStack_24 = auStack_100[3];
      iStack_1c = auStack_100[3];
      uStack_d8 = uStack_18c;
      uStack_cc = uStack_170;
      auStack_100[0] = (uint)uStack_188;
      auStack_100[1] = 0;
      uStack_28 = uStack_10c;
      uStack_20 = uStack_108;
      puStack_f0 = (undefined4 *)(uint)uStack_180;
      uStack_ec = 0;
      puVar6 = (undefined4 *)(uint)uStack_180;
      puVar1 = (undefined4 *)0x0;
      if (iStack_178 != 0x12) {
        puVar6 = auStack_c8;
        puVar1 = auStack_16c;
      }
      auStack_100[2] = uStack_184;
      iStack_d4 = iStack_178;
      uStack_d0 = uStack_174;
      uStack_e0 = 0;
      uStack_dc = 0;
      if (iStack_178 == 0x12) {
        puVar1 = auStack_16c;
        puVar6 = auStack_88;
      }
      uVar2 = puVar1[1];
      uVar3 = puVar1[2];
      uVar5 = puVar1[3];
      *puVar6 = *puVar1;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      puVar6[3] = uVar5;
      uVar2 = puVar1[5];
      uVar3 = puVar1[6];
      uVar5 = puVar1[7];
      puVar6[4] = puVar1[4];
      puVar6[5] = uVar2;
      puVar6[6] = uVar3;
      puVar6[7] = uVar5;
      uVar2 = puVar1[9];
      uVar3 = puVar1[10];
      uVar5 = puVar1[0xb];
      puVar6[8] = puVar1[8];
      puVar6[9] = uVar2;
      puVar6[10] = uVar3;
      puVar6[0xb] = uVar5;
      uVar2 = puVar1[0xd];
      uVar3 = puVar1[0xe];
      uVar5 = puVar1[0xf];
      puVar6[0xc] = puVar1[0xc];
      puVar6[0xd] = uVar2;
      puVar6[0xe] = uVar3;
      puVar6[0xf] = uVar5;
      uStack_48 = uStack_12c;
      uStack_44 = uStack_128;
      uStack_40 = uStack_124;
      uStack_3c = uStack_120;
      uStack_38 = uStack_11c;
      uStack_34 = uStack_118;
      uStack_30 = uStack_114;
      uStack_2c = uStack_110;
      uVar2 = loop_set_status(param_1,auStack_100);
      return uVar2;
    }
  }
  else {
    puVar1 = &uStack_18c;
    auStack_100[3] = 0x8c;
  }
  __memzero(puVar1,auStack_100[3]);
  return 0xfffffff2;
}
