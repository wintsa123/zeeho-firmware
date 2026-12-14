// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41e406f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e21108
// 地址：0x41e21108
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e21108(uint *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar3 = (*param_1 ^ param_1[1] >> 4) & 0xf0f0f0f;
  uVar5 = *param_1 ^ uVar3;
  uVar4 = param_1[1] ^ uVar3 << 4;
  uVar3 = uVar4 ^ uVar5 >> 0x10;
  uVar4 = uVar4 ^ uVar3 & 0xffff;
  uVar5 = uVar5 ^ uVar3 << 0x10;
  uVar3 = (uVar5 ^ uVar4 >> 2) & 0x33333333;
  uVar5 = uVar5 ^ uVar3;
  uVar4 = uVar4 ^ uVar3 << 2;
  uVar3 = (uVar4 ^ uVar5 >> 8) & 0xff00ff;
  uVar4 = uVar4 ^ uVar3;
  uVar5 = uVar5 ^ uVar3 << 8;
  uVar3 = (uVar5 ^ uVar4 >> 1) & 0x55555555;
  uVar4 = uVar4 ^ uVar3 << 1;
  uVar3 = uVar5 >> 0x1f | (uVar5 ^ uVar3) << 1;
  uVar5 = uVar4 >> 0x1f | uVar4 << 1;
  if (param_3 == 0) {
    puVar2 = param_2;
    do {
      puVar1 = puVar2 + -4;
      uVar6 = uVar3 ^ puVar2[0x1e];
      uVar4 = uVar3 ^ puVar2[0x1f];
      uVar5 = uVar5 ^ (*(uint *)(&DAT_41e406f8 + (((uVar6 & 0x3fff) >> 8) + 0x80) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar4 & 0x3ff) >> 4) + 0x40) * 4) |
                       *(uint *)(&DAT_41e406f8 + (uVar6 & 0x3f) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar6 & 0x3fffff) >> 0x10) + 0x100) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar6 & 0x3fffffff) >> 0x18) + 0x180) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar4 & 0x3ffff) >> 0xc) + 0xc0) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar4 & 0x3ffffff) >> 0x14) + 0x140) * 4) |
                      *(uint *)(&DAT_41e406f8 +
                               (((uVar4 >> 4 | (uVar4 & 3) << 0x1c) >> 0x18) + 0x1c0) * 4));
      uVar6 = uVar5 ^ puVar2[0x1c];
      uVar4 = uVar5 ^ puVar2[0x1d];
      uVar3 = uVar3 ^ (*(uint *)(&DAT_41e406f8 + (((uVar6 & 0x3fff) >> 8) + 0x80) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar4 & 0x3ff) >> 4) + 0x40) * 4) |
                       *(uint *)(&DAT_41e406f8 + (uVar6 & 0x3f) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar6 & 0x3fffff) >> 0x10) + 0x100) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar6 & 0x3fffffff) >> 0x18) + 0x180) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar4 & 0x3ffff) >> 0xc) + 0xc0) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar4 & 0x3ffffff) >> 0x14) + 0x140) * 4) |
                      *(uint *)(&DAT_41e406f8 +
                               (((uVar4 >> 4 | (uVar4 & 3) << 0x1c) >> 0x18) + 0x1c0) * 4));
      puVar2 = puVar1;
    } while (param_2 + -0x20 != puVar1);
  }
  else {
    puVar2 = param_2;
    do {
      puVar1 = puVar2 + 4;
      uVar6 = uVar3 ^ *puVar2;
      uVar4 = uVar3 ^ puVar2[1];
      uVar5 = uVar5 ^ (*(uint *)(&DAT_41e406f8 + (((uVar6 & 0x3fff) >> 8) + 0x80) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar4 & 0x3ff) >> 4) + 0x40) * 4) |
                       *(uint *)(&DAT_41e406f8 + (uVar6 & 0x3f) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar6 & 0x3fffff) >> 0x10) + 0x100) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar6 & 0x3fffffff) >> 0x18) + 0x180) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar4 & 0x3ffff) >> 0xc) + 0xc0) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar4 & 0x3ffffff) >> 0x14) + 0x140) * 4) |
                      *(uint *)(&DAT_41e406f8 +
                               (((uVar4 >> 4 | (uVar4 & 3) << 0x1c) >> 0x18) + 0x1c0) * 4));
      uVar6 = uVar5 ^ puVar2[2];
      uVar4 = uVar5 ^ puVar2[3];
      uVar3 = uVar3 ^ (*(uint *)(&DAT_41e406f8 + (((uVar6 & 0x3fff) >> 8) + 0x80) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar4 & 0x3ff) >> 4) + 0x40) * 4) |
                       *(uint *)(&DAT_41e406f8 + (uVar6 & 0x3f) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar6 & 0x3fffff) >> 0x10) + 0x100) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar6 & 0x3fffffff) >> 0x18) + 0x180) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar4 & 0x3ffff) >> 0xc) + 0xc0) * 4) |
                       *(uint *)(&DAT_41e406f8 + (((uVar4 & 0x3ffffff) >> 0x14) + 0x140) * 4) |
                      *(uint *)(&DAT_41e406f8 +
                               (((uVar4 >> 4 | (uVar4 & 3) << 0x1c) >> 0x18) + 0x1c0) * 4));
      puVar2 = puVar1;
    } while (param_2 + 0x20 != puVar1);
  }
  uVar3 = uVar3 >> 1 | uVar3 << 0x1f;
  uVar5 = uVar5 >> 1 | uVar5 << 0x1f;
  uVar4 = (uVar5 ^ uVar3 >> 1) & 0x55555555;
  uVar5 = uVar5 ^ uVar4;
  uVar3 = uVar3 ^ uVar4 << 1;
  uVar4 = (uVar3 ^ uVar5 >> 8) & 0xff00ff;
  uVar3 = uVar3 ^ uVar4;
  uVar5 = uVar5 ^ uVar4 << 8;
  uVar4 = (uVar5 ^ uVar3 >> 2) & 0x33333333;
  uVar5 = uVar5 ^ uVar4;
  uVar3 = uVar3 ^ uVar4 << 2;
  uVar4 = uVar3 ^ uVar5 >> 0x10;
  uVar3 = uVar3 ^ uVar4 & 0xffff;
  uVar5 = uVar5 ^ uVar4 << 0x10;
  uVar4 = (uVar5 ^ uVar3 >> 4) & 0xf0f0f0f;
  *param_1 = uVar5 ^ uVar4;
  param_1[1] = uVar3 ^ uVar4 << 4;
  return;
}
