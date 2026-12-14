// 功能：获取当前 loop 状态并转换为旧版 loop_info 结构，字段超出 32/16 位范围时返回 -EOVERFLOW，最后写回用户空间。
// 名称：loop_get_status_old
// 地址：0xc05916a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int loop_get_status_old(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  undefined4 uStack_19c;
  undefined2 uStack_198;
  undefined4 uStack_194;
  undefined2 uStack_190;
  int iStack_18c;
  int iStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  uint uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  uint uStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 auStack_d8 [16];
  undefined4 auStack_98 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;

  iVar2 = -0x16;
  if ((param_2 != 0) && (iVar2 = loop_get_status(param_1,&uStack_110), iVar2 == 0)) {
    __memzero(&uStack_19c,0x8c);
    uStack_19c = uStack_e8;
    uStack_1b0 = uStack_108;
    iStack_1ac = iStack_104;
    uStack_11c = uStack_38;
    uStack_118 = uStack_30;
    puVar3 = auStack_d8;
    if (iStack_e4 == 0x12) {
      puVar3 = auStack_98;
    }
    uStack_184 = uStack_e0;
    uStack_180 = uStack_dc;
    uStack_198 = (undefined2)uStack_110;
    iStack_1a8 = iStack_f8;
    iStack_1a4 = iStack_f4;
    uStack_194 = uStack_108;
    uStack_190 = (undefined2)uStack_100;
    iStack_18c = iStack_f8;
    iStack_188 = iStack_e4;
    uStack_17c = *puVar3;
    uStack_178 = puVar3[1];
    uStack_174 = puVar3[2];
    uStack_170 = puVar3[3];
    uStack_16c = puVar3[4];
    uStack_168 = puVar3[5];
    uStack_164 = puVar3[6];
    uStack_160 = puVar3[7];
    uStack_15c = puVar3[8];
    uStack_158 = puVar3[9];
    uStack_154 = puVar3[10];
    uStack_150 = puVar3[0xb];
    uStack_14c = puVar3[0xc];
    uStack_148 = puVar3[0xd];
    uStack_144 = puVar3[0xe];
    uStack_140 = puVar3[0xf];
    uStack_13c = uStack_58;
    uStack_138 = uStack_54;
    uStack_134 = uStack_50;
    uStack_130 = uStack_4c;
    uStack_12c = uStack_48;
    uStack_128 = uStack_44;
    uStack_124 = uStack_40;
    uStack_120 = uStack_3c;
    if ((((iStack_10c == 0 && uStack_110 == (uStack_110 & 0xffff)) &&
         (iStack_fc == 0 && uStack_100 == (uStack_100 & 0xffff))) && (iStack_104 == 0)) &&
       (iStack_f4 == iStack_f8 >> 0x1f)) {
      uVar1 = *(uint *)(((uint)&uStack_1b0 & 0xffffe000) + 8);
      if (param_2 < 0xffffff74 && param_2 + 0x8c <= uVar1) {
        uVar1 = 0;
      }
      if ((uVar1 == 0) && (iVar2 = arm_copy_to_user(param_2,&uStack_19c,0x8c), iVar2 == 0)) {
        return 0;
      }
      iVar2 = -0xe;
    }
    else {
      iVar2 = -0x4b;
    }
  }
  return iVar2;
}
