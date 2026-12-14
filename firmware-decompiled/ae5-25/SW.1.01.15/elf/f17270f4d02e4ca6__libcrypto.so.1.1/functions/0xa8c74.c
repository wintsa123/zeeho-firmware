// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00181034，包含循环遍历，读写参数对象字段，使用常量 0xffff、0x180、0xffffff。
// 名称：FUN_000a8c74
// 地址：0xa8c74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000a8c74(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  uVar2 = 0;
  uVar5 = 0;
  uVar3 = 0;
  iVar6 = 0x19;
  do {
    uVar1 = param_3 & (uVar5 ^ uVar2);
    uVar5 = param_4 & (uVar5 ^ uVar2);
    uVar4 = *param_2 ^ uVar2 ^ uVar1;
    uVar1 = uVar4 ^ uVar1 << 0x10;
    uVar7 = param_2[1] ^ uVar2 ^ uVar5;
    uVar5 = (uVar7 ^ uVar5 << 0x10) >> 4;
    iVar6 = iVar6 + -1;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00181034 + (uVar4 & 0xfc)) ^
                    *(uint *)(&DAT_00181034 + (((uVar4 & 0xffff) >> 10) + 0x80) * 4) ^
                    *(uint *)(&DAT_00181034 + ((uVar1 >> 0x1a) + 0x180) * 4) ^
                    *(uint *)(&DAT_00181034 + (((uVar1 & 0xffffff) >> 0x12) + 0x100) * 4) ^
                    *(uint *)(&DAT_00181034 + (((uVar5 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
                    *(uint *)(&DAT_00181034 + (((uVar5 & 0xff) >> 2) + 0x40) * 4) ^
                    *(uint *)(&DAT_00181034 + (((uVar5 & 0xffff) >> 10) + 0xc0) * 4) ^
                    *(uint *)(&DAT_00181034 + (((uVar5 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar5 = uVar3 ^ uVar3 >> 0x10;
    uVar4 = param_3 & uVar5;
    uVar5 = uVar5 & param_4;
    uVar1 = param_2[2] ^ uVar3 ^ uVar4;
    uVar7 = param_2[3] ^ uVar3 ^ uVar5;
    uVar4 = uVar1 ^ uVar4 << 0x10;
    uVar5 = (uVar7 ^ uVar5 << 0x10) >> 4;
    uVar5 = *(uint *)(&DAT_00181034 + (((uVar5 & 0xffffff) >> 0x12) + 0x140) * 4) ^
            uVar2 ^ *(uint *)(&DAT_00181034 + ((uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar5 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar5 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar5 & 0xffff) >> 10) + 0xc0) * 4);
    uVar2 = uVar5 ^ uVar5 >> 0x10;
    uVar4 = param_3 & uVar2;
    uVar2 = uVar2 & param_4;
    uVar1 = param_2[4] ^ uVar5 ^ uVar4;
    uVar7 = param_2[5] ^ uVar5 ^ uVar2;
    uVar4 = uVar1 ^ uVar4 << 0x10;
    uVar2 = (uVar7 ^ uVar2 << 0x10) >> 4;
    uVar1 = *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4) ^
            uVar3 ^ *(uint *)(&DAT_00181034 + ((uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4);
    uVar2 = uVar1 ^ uVar1 >> 0x10;
    uVar4 = param_3 & uVar2;
    uVar2 = uVar2 & param_4;
    uVar3 = param_2[6] ^ uVar1 ^ uVar4;
    uVar7 = param_2[7] ^ uVar1 ^ uVar2;
    uVar4 = uVar3 ^ uVar4 << 0x10;
    uVar2 = (uVar7 ^ uVar2 << 0x10) >> 4;
    uVar3 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = uVar3 ^ uVar3 >> 0x10;
    uVar4 = param_3 & uVar2;
    uVar2 = uVar2 & param_4;
    uVar5 = param_2[8] ^ uVar3 ^ uVar4;
    uVar7 = param_2[9] ^ uVar3 ^ uVar2;
    uVar4 = uVar5 ^ uVar4 << 0x10;
    uVar2 = (uVar7 ^ uVar2 << 0x10) >> 4;
    uVar5 = uVar1 ^ *(uint *)(&DAT_00181034 + ((uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar5 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar5 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = uVar5 ^ uVar5 >> 0x10;
    uVar4 = param_3 & uVar2;
    uVar2 = uVar2 & param_4;
    uVar1 = param_2[10] ^ uVar5 ^ uVar4;
    uVar7 = param_2[0xb] ^ uVar5 ^ uVar2;
    uVar4 = uVar1 ^ uVar4 << 0x10;
    uVar2 = (uVar7 ^ uVar2 << 0x10) >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00181034 + ((uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = uVar3 ^ uVar3 >> 0x10;
    uVar4 = param_3 & uVar2;
    uVar2 = uVar2 & param_4;
    uVar1 = param_2[0xc] ^ uVar3 ^ uVar4;
    uVar7 = param_2[0xd] ^ uVar3 ^ uVar2;
    uVar4 = uVar1 ^ uVar4 << 0x10;
    uVar2 = (uVar7 ^ uVar2 << 0x10) >> 4;
    uVar5 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = uVar5 ^ uVar5 >> 0x10;
    uVar4 = param_3 & uVar2;
    uVar2 = uVar2 & param_4;
    uVar1 = param_2[0xe] ^ uVar5 ^ uVar4;
    uVar7 = param_2[0xf] ^ uVar5 ^ uVar2;
    uVar4 = uVar1 ^ uVar4 << 0x10;
    uVar2 = (uVar7 ^ uVar2 << 0x10) >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00181034 + ((uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = uVar3 ^ uVar3 >> 0x10;
    uVar4 = param_3 & uVar2;
    uVar2 = uVar2 & param_4;
    uVar1 = param_2[0x10] ^ uVar3 ^ uVar4;
    uVar7 = param_2[0x11] ^ uVar3 ^ uVar2;
    uVar4 = uVar1 ^ uVar4 << 0x10;
    uVar2 = (uVar7 ^ uVar2 << 0x10) >> 4;
    uVar5 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = uVar5 ^ uVar5 >> 0x10;
    uVar4 = param_3 & uVar2;
    uVar2 = uVar2 & param_4;
    uVar1 = param_2[0x12] ^ uVar5 ^ uVar4;
    uVar7 = param_2[0x13] ^ uVar5 ^ uVar2;
    uVar4 = uVar1 ^ uVar4 << 0x10;
    uVar2 = (uVar7 ^ uVar2 << 0x10) >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00181034 + ((uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = uVar3 ^ uVar3 >> 0x10;
    uVar4 = param_3 & uVar2;
    uVar2 = uVar2 & param_4;
    uVar1 = param_2[0x14] ^ uVar3 ^ uVar4;
    uVar7 = param_2[0x15] ^ uVar3 ^ uVar2;
    uVar4 = uVar1 ^ uVar4 << 0x10;
    uVar2 = (uVar7 ^ uVar2 << 0x10) >> 4;
    uVar5 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = uVar5 ^ uVar5 >> 0x10;
    uVar4 = param_3 & uVar2;
    uVar2 = uVar2 & param_4;
    uVar1 = param_2[0x16] ^ uVar5 ^ uVar4;
    uVar7 = param_2[0x17] ^ uVar5 ^ uVar2;
    uVar4 = uVar1 ^ uVar4 << 0x10;
    uVar2 = (uVar7 ^ uVar2 << 0x10) >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00181034 + ((uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = uVar3 ^ uVar3 >> 0x10;
    uVar4 = param_3 & uVar2;
    uVar2 = uVar2 & param_4;
    uVar1 = param_2[0x18] ^ uVar3 ^ uVar4;
    uVar7 = param_2[0x19] ^ uVar3 ^ uVar2;
    uVar4 = uVar1 ^ uVar4 << 0x10;
    uVar2 = (uVar7 ^ uVar2 << 0x10) >> 4;
    uVar5 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = uVar5 ^ uVar5 >> 0x10;
    uVar4 = param_3 & uVar2;
    uVar2 = uVar2 & param_4;
    uVar1 = param_2[0x1a] ^ uVar5 ^ uVar4;
    uVar7 = param_2[0x1b] ^ uVar5 ^ uVar2;
    uVar4 = uVar1 ^ uVar4 << 0x10;
    uVar2 = (uVar7 ^ uVar2 << 0x10) >> 4;
    uVar1 = uVar3 ^ *(uint *)(&DAT_00181034 + ((uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar2 = uVar1 ^ uVar1 >> 0x10;
    uVar4 = param_3 & uVar2;
    uVar2 = uVar2 & param_4;
    uVar3 = param_2[0x1c] ^ uVar1 ^ uVar4;
    uVar7 = param_2[0x1d] ^ uVar1 ^ uVar2;
    uVar4 = uVar3 ^ uVar4 << 0x10;
    uVar2 = (uVar7 ^ uVar2 << 0x10) >> 4;
    uVar2 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar7 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar5 = uVar2 >> 0x10;
    uVar7 = param_3 & (uVar5 ^ uVar2);
    uVar3 = (uVar5 ^ uVar2) & param_4;
    uVar4 = param_2[0x1e] ^ uVar2 ^ uVar7;
    uVar8 = param_2[0x1f] ^ uVar2 ^ uVar3;
    uVar7 = uVar4 ^ uVar7 << 0x10;
    uVar3 = (uVar8 ^ uVar3 << 0x10) >> 4;
    uVar3 = *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0xc0) * 4) ^
            uVar1 ^ *(uint *)(&DAT_00181034 + ((uVar7 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar7 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 | uVar8 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x140) * 4);
  } while (iVar6 != 0);
  uVar3 = uVar3 >> 3 | uVar3 << 0x1d;
  uVar2 = uVar2 >> 3 | uVar2 << 0x1d;
  uVar5 = (uVar2 ^ uVar3 >> 1) & 0x55555555;
  uVar2 = uVar2 ^ uVar5;
  uVar3 = uVar3 ^ uVar5 << 1;
  uVar5 = (uVar3 ^ uVar2 >> 8) & 0xff00ff;
  uVar3 = uVar3 ^ uVar5;
  uVar2 = uVar2 ^ uVar5 << 8;
  uVar5 = (uVar2 ^ uVar3 >> 2) & 0x33333333;
  uVar2 = uVar2 ^ uVar5;
  uVar3 = uVar3 ^ uVar5 << 2;
  uVar5 = uVar3 ^ uVar2 >> 0x10;
  uVar3 = uVar3 ^ uVar5 & 0xffff;
  uVar2 = uVar2 ^ uVar5 << 0x10;
  uVar5 = (uVar2 ^ uVar3 >> 4) & 0xf0f0f0f;
  *param_1 = uVar2 ^ uVar5;
  param_1[1] = uVar3 ^ uVar5 << 4;
  return;
}
