// 功能：实现 IDEA_encrypt：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段，使用常量 0xffff、0x10000。
// 名称：IDEA_encrypt
// 地址：0x1122cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void IDEA_encrypt(uint *param_1,int *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;

  uVar2 = *param_1 >> 0x10;
  uVar4 = uVar2 * *param_2;
  uVar2 = (1 - *param_2) - uVar2;
  if (uVar4 != 0) {
    uVar2 = (uVar4 & 0xffff) - (uVar4 >> 0x10);
    uVar2 = uVar2 - (uVar2 >> 0x10);
  }
  uVar8 = param_1[1] & 0xffff;
  uVar4 = uVar8 * param_2[3];
  uVar12 = *param_1 + param_2[1];
  uVar11 = (param_1[1] >> 0x10) + param_2[2];
  uVar8 = (1 - param_2[3]) - uVar8;
  if (uVar4 != 0) {
    uVar8 = (uVar4 & 0xffff) - (uVar4 >> 0x10);
    uVar8 = uVar8 - (uVar8 >> 0x10);
  }
  uVar4 = (uVar2 ^ uVar11) & 0xffff;
  uVar6 = uVar4 * param_2[4];
  if (uVar6 == 0) {
    iVar7 = (1 - param_2[4]) - uVar4;
  }
  else {
    uVar4 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
    iVar7 = uVar4 - (uVar4 >> 0x10);
  }
  uVar6 = (uVar8 ^ uVar12) + iVar7 & 0xffff;
  uVar4 = uVar6 * param_2[5];
  uVar6 = (1 - param_2[5]) - uVar6;
  if (uVar4 != 0) {
    uVar6 = (uVar4 & 0xffff) - (uVar4 >> 0x10);
    uVar6 = uVar6 - (uVar6 >> 0x10);
  }
  uVar2 = (uVar2 ^ uVar6) & 0xffff;
  uVar4 = (1 - param_2[6]) - uVar2;
  uVar2 = uVar2 * param_2[6];
  if (uVar2 != 0) {
    uVar4 = (uVar2 & 0xffff) - (uVar2 >> 0x10);
    uVar4 = uVar4 - (uVar4 >> 0x10);
  }
  uVar9 = (uVar8 ^ iVar7 + uVar6) & 0xffff;
  uVar10 = uVar9 * param_2[9];
  uVar8 = (uVar6 ^ uVar11) + param_2[7];
  uVar2 = param_2[8] + (uVar12 ^ iVar7 + uVar6);
  uVar9 = (1 - param_2[9]) - uVar9;
  if (uVar10 != 0) {
    uVar9 = (uVar10 & 0xffff) - (uVar10 >> 0x10);
    uVar9 = uVar9 - (uVar9 >> 0x10);
  }
  uVar11 = (uVar4 ^ uVar2) & 0xffff;
  iVar7 = (1 - param_2[10]) - uVar11;
  uVar11 = uVar11 * param_2[10];
  if (uVar11 != 0) {
    uVar11 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    iVar7 = uVar11 - (uVar11 >> 0x10);
  }
  uVar12 = (uVar9 ^ uVar8) + iVar7 & 0xffff;
  uVar11 = (1 - param_2[0xb]) - uVar12;
  uVar12 = uVar12 * param_2[0xb];
  if (uVar12 != 0) {
    uVar11 = (uVar12 & 0xffff) - (uVar12 >> 0x10);
    uVar11 = uVar11 - (uVar11 >> 0x10);
  }
  uVar12 = (uVar4 ^ uVar11) & 0xffff;
  uVar4 = uVar12 * param_2[0xc];
  uVar12 = (1 - param_2[0xc]) - uVar12;
  if (uVar4 != 0) {
    uVar12 = (uVar4 & 0xffff) - (uVar4 >> 0x10);
    uVar12 = uVar12 - (uVar12 >> 0x10);
  }
  uVar9 = (uVar9 ^ iVar7 + uVar11) & 0xffff;
  uVar6 = uVar9 * param_2[0xf];
  uVar2 = (uVar2 ^ uVar11) + param_2[0xd];
  uVar4 = (uVar8 ^ iVar7 + uVar11) + param_2[0xe];
  uVar9 = (1 - param_2[0xf]) - uVar9;
  if (uVar6 != 0) {
    uVar9 = (uVar6 & 0xffff) - (uVar6 >> 0x10);
    uVar9 = uVar9 - (uVar9 >> 0x10);
  }
  uVar8 = (uVar12 ^ uVar4) & 0xffff;
  uVar11 = uVar8 * param_2[0x10];
  if (uVar11 == 0) {
    iVar7 = (1 - param_2[0x10]) - uVar8;
  }
  else {
    uVar8 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    iVar7 = uVar8 - (uVar8 >> 0x10);
  }
  uVar11 = (uVar9 ^ uVar2) + iVar7 & 0xffff;
  uVar8 = (1 - param_2[0x11]) - uVar11;
  uVar11 = uVar11 * param_2[0x11];
  if (uVar11 != 0) {
    uVar8 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar8 = uVar8 - (uVar8 >> 0x10);
  }
  uVar12 = (uVar12 ^ uVar8) & 0xffff;
  uVar11 = uVar12 * param_2[0x12];
  uVar12 = (1 - param_2[0x12]) - uVar12;
  if (uVar11 != 0) {
    uVar12 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar12 = uVar12 - (uVar12 >> 0x10);
  }
  uVar6 = (uVar9 ^ iVar7 + uVar8) & 0xffff;
  uVar11 = uVar6 * param_2[0x15];
  uVar4 = (uVar4 ^ uVar8) + param_2[0x13];
  uVar2 = (uVar2 ^ iVar7 + uVar8) + param_2[0x14];
  uVar6 = (1 - param_2[0x15]) - uVar6;
  if (uVar11 != 0) {
    uVar6 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar6 = uVar6 - (uVar6 >> 0x10);
  }
  uVar8 = (uVar12 ^ uVar2) & 0xffff;
  uVar11 = uVar8 * param_2[0x16];
  if (uVar11 == 0) {
    iVar7 = (1 - param_2[0x16]) - uVar8;
  }
  else {
    uVar8 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    iVar7 = uVar8 - (uVar8 >> 0x10);
  }
  uVar11 = (uVar6 ^ uVar4) + iVar7 & 0xffff;
  uVar8 = (1 - param_2[0x17]) - uVar11;
  uVar11 = uVar11 * param_2[0x17];
  if (uVar11 != 0) {
    uVar8 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar8 = uVar8 - (uVar8 >> 0x10);
  }
  uVar12 = (uVar12 ^ uVar8) & 0xffff;
  uVar11 = uVar12 * param_2[0x18];
  uVar12 = (1 - param_2[0x18]) - uVar12;
  if (uVar11 != 0) {
    uVar12 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar12 = uVar12 - (uVar12 >> 0x10);
  }
  uVar6 = (uVar6 ^ iVar7 + uVar8) & 0xffff;
  uVar11 = uVar6 * param_2[0x1b];
  uVar2 = (uVar2 ^ uVar8) + param_2[0x19];
  uVar4 = (uVar4 ^ iVar7 + uVar8) + param_2[0x1a];
  uVar6 = (1 - param_2[0x1b]) - uVar6;
  if (uVar11 != 0) {
    uVar6 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar6 = uVar6 - (uVar6 >> 0x10);
  }
  uVar8 = (uVar12 ^ uVar4) & 0xffff;
  uVar11 = uVar8 * param_2[0x1c];
  if (uVar11 == 0) {
    iVar7 = (1 - param_2[0x1c]) - uVar8;
  }
  else {
    uVar8 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    iVar7 = uVar8 - (uVar8 >> 0x10);
  }
  uVar11 = (uVar6 ^ uVar2) + iVar7 & 0xffff;
  uVar8 = (1 - param_2[0x1d]) - uVar11;
  uVar11 = uVar11 * param_2[0x1d];
  if (uVar11 != 0) {
    uVar8 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar8 = uVar8 - (uVar8 >> 0x10);
  }
  uVar12 = (uVar12 ^ uVar8) & 0xffff;
  uVar11 = uVar12 * param_2[0x1e];
  uVar12 = (1 - param_2[0x1e]) - uVar12;
  if (uVar11 != 0) {
    uVar12 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar12 = uVar12 - (uVar12 >> 0x10);
  }
  uVar6 = (uVar6 ^ iVar7 + uVar8) & 0xffff;
  uVar11 = uVar6 * param_2[0x21];
  uVar4 = (uVar4 ^ uVar8) + param_2[0x1f];
  uVar2 = (uVar2 ^ iVar7 + uVar8) + param_2[0x20];
  uVar6 = (1 - param_2[0x21]) - uVar6;
  if (uVar11 != 0) {
    uVar6 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar6 = uVar6 - (uVar6 >> 0x10);
  }
  uVar8 = (uVar12 ^ uVar2) & 0xffff;
  uVar11 = uVar8 * param_2[0x22];
  if (uVar11 == 0) {
    iVar7 = (1 - param_2[0x22]) - uVar8;
  }
  else {
    uVar8 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    iVar7 = uVar8 - (uVar8 >> 0x10);
  }
  uVar11 = (uVar6 ^ uVar4) + iVar7 & 0xffff;
  uVar8 = (1 - param_2[0x23]) - uVar11;
  uVar11 = uVar11 * param_2[0x23];
  if (uVar11 != 0) {
    uVar8 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar8 = uVar8 - (uVar8 >> 0x10);
  }
  uVar12 = (uVar12 ^ uVar8) & 0xffff;
  uVar11 = uVar12 * param_2[0x24];
  uVar12 = (1 - param_2[0x24]) - uVar12;
  if (uVar11 != 0) {
    uVar12 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar12 = uVar12 - (uVar12 >> 0x10);
  }
  uVar6 = (uVar6 ^ iVar7 + uVar8) & 0xffff;
  uVar11 = uVar6 * param_2[0x27];
  uVar2 = (uVar2 ^ uVar8) + param_2[0x25];
  uVar4 = (uVar4 ^ iVar7 + uVar8) + param_2[0x26];
  uVar6 = (1 - param_2[0x27]) - uVar6;
  if (uVar11 != 0) {
    uVar6 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar6 = uVar6 - (uVar6 >> 0x10);
  }
  uVar8 = (uVar12 ^ uVar4) & 0xffff;
  uVar11 = uVar8 * param_2[0x28];
  if (uVar11 == 0) {
    iVar7 = (1 - param_2[0x28]) - uVar8;
  }
  else {
    uVar8 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    iVar7 = uVar8 - (uVar8 >> 0x10);
  }
  uVar11 = (uVar6 ^ uVar2) + iVar7 & 0xffff;
  uVar8 = (1 - param_2[0x29]) - uVar11;
  uVar11 = uVar11 * param_2[0x29];
  if (uVar11 != 0) {
    uVar8 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar8 = uVar8 - (uVar8 >> 0x10);
  }
  uVar12 = (uVar12 ^ uVar8) & 0xffff;
  uVar11 = uVar12 * param_2[0x2a];
  uVar12 = (1 - param_2[0x2a]) - uVar12;
  if (uVar11 != 0) {
    uVar12 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar12 = uVar12 - (uVar12 >> 0x10);
  }
  uVar6 = (uVar6 ^ iVar7 + uVar8) & 0xffff;
  uVar11 = uVar6 * param_2[0x2d];
  uVar4 = param_2[0x2b] + (uVar4 ^ uVar8);
  uVar6 = (1 - param_2[0x2d]) - uVar6;
  uVar2 = (uVar2 ^ iVar7 + uVar8) + param_2[0x2c];
  if (uVar11 != 0) {
    uVar6 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar6 = uVar6 - (uVar6 >> 0x10);
  }
  uVar11 = (uVar12 ^ uVar2) & 0xffff;
  uVar8 = uVar11 * param_2[0x2e];
  if (uVar8 == 0) {
    iVar7 = (1 - param_2[0x2e]) - uVar11;
  }
  else {
    uVar8 = (uVar8 & 0xffff) - (uVar8 >> 0x10);
    iVar7 = uVar8 - (uVar8 >> 0x10);
  }
  uVar11 = (uVar6 ^ uVar4) + iVar7 & 0xffff;
  uVar8 = (1 - param_2[0x2f]) - uVar11;
  uVar11 = uVar11 * param_2[0x2f];
  if (uVar11 != 0) {
    uVar8 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar8 = uVar8 - (uVar8 >> 0x10);
  }
  uVar12 = (uVar12 ^ uVar8) & 0xffff;
  uVar6 = uVar6 ^ iVar7 + uVar8;
  uVar11 = uVar12 * param_2[0x30];
  iVar13 = (1 - param_2[0x30]) - uVar12;
  if (uVar11 != 0) {
    uVar11 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    iVar13 = uVar11 - (uVar11 >> 0x10);
  }
  iVar5 = param_2[0x32];
  uVar11 = (uVar6 & 0xffff) * param_2[0x33];
  uVar1 = (1 - (short)param_2[0x33]) - (short)uVar6;
  if (uVar11 != 0) {
    iVar3 = (uVar11 & 0xffff) - (uVar11 >> 0x10);
    uVar1 = (short)iVar3 - (short)((uint)iVar3 >> 0x10);
  }
  *param_1 = (uVar4 ^ iVar7 + uVar8) + param_2[0x31] & 0xffff | iVar13 << 0x10;
  param_1[1] = (uint)uVar1 | (iVar5 + (uVar2 ^ uVar8)) * 0x10000;
  return;
}
