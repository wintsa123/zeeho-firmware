// 功能：实现 gostdecrypt：处理相关业务逻辑；读写参数对象字段，使用常量 0x308、0xffffff、0x108。
// 名称：gostdecrypt
// 地址：0x171a4
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void gostdecrypt(int *param_1,byte *param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;

  uVar7 = (uint)param_2[2] << 0x10 | (uint)param_2[1] << 8 | (uint)*param_2 |
          (uint)param_2[3] << 0x18;
  uVar2 = uVar7 + *param_1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  iVar1 = param_1[4];
  uVar9 = ((uint)param_2[6] << 0x10 | (uint)param_2[5] << 8 | (uint)param_2[4] |
          (uint)param_2[7] << 0x18) ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  iVar3 = param_1[3];
  uVar2 = uVar9 + param_1[1];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  iVar11 = param_1[5];
  iVar4 = param_1[6];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  iVar5 = param_1[7];
  uVar2 = uVar7 + param_1[2];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar3;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar11;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar4;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar5;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar5;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar4;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar11;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar3;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + param_1[2];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + param_1[1];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + *param_1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar5;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar4;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar11;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar3;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + param_1[2];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + param_1[1];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + *param_1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar5;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar4;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar11;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar3;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + param_1[2];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + param_1[1];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + *param_1;
  uVar10 = param_1[(uVar2 & 0xff) + 0x308];
  uVar8 = param_1[(uVar2 >> 0x18) + 8];
  uVar6 = param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108];
  uVar2 = param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  *param_3 = (char)uVar9;
  uVar2 = uVar10 | uVar8 | uVar6 | uVar2;
  param_3[1] = (char)(uVar9 >> 8);
  param_3[3] = (char)(uVar9 >> 0x18);
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  param_3[2] = (char)(uVar9 >> 0x10);
  param_3[4] = (char)uVar7;
  param_3[5] = (char)(uVar7 >> 8);
  param_3[6] = (char)(uVar7 >> 0x10);
  param_3[7] = (char)(uVar7 >> 0x18);
  return;
}
