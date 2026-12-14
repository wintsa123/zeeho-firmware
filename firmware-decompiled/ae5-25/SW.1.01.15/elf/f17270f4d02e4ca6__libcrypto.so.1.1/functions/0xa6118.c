// 功能：实现 DES_encrypt1：转换、编码或序列化数据；操作全局量 DAT_00181034，根据条件分支处理，使用常量 0xf0f0f0f、0xffff、0x33333333。
// 名称：DES_encrypt1
// 地址：0xa6118
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_encrypt1(uint *data,DES_key_schedule *ks,int enc)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = (*data ^ data[1] >> 4) & 0xf0f0f0f;
  uVar2 = *data ^ uVar4;
  uVar4 = data[1] ^ uVar4 << 4;
  uVar5 = uVar4 ^ uVar2 >> 0x10;
  uVar4 = uVar4 ^ uVar5 & 0xffff;
  uVar2 = uVar2 ^ uVar5 << 0x10;
  uVar5 = (uVar2 ^ uVar4 >> 2) & 0x33333333;
  uVar2 = uVar2 ^ uVar5;
  uVar4 = uVar4 ^ uVar5 << 2;
  uVar5 = (uVar4 ^ uVar2 >> 8) & 0xff00ff;
  uVar4 = uVar4 ^ uVar5;
  uVar2 = uVar2 ^ uVar5 << 8;
  uVar5 = (uVar2 ^ uVar4 >> 1) & 0x55555555;
  uVar2 = uVar2 ^ uVar5;
  uVar4 = uVar4 ^ uVar5 << 1;
  uVar2 = uVar2 >> 0x1d | uVar2 << 3;
  uVar4 = uVar4 >> 0x1d | uVar4 << 3;
  if (enc == 0) {
    uVar3 = ks->ks[0xf].deslong[0] ^ uVar2;
    uVar1 = *(uint *)((int)ks->ks + 0x7c) ^ uVar2;
    uVar5 = uVar1 >> 4;
    uVar5 = uVar4 ^ *(uint *)(&DAT_00181034 + ((uVar3 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar5 | uVar1 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar5 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar5 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar5 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar1 = ks->ks[0xe].deslong[0] ^ uVar5;
    uVar3 = *(uint *)((int)ks->ks + 0x74) ^ uVar5;
    uVar4 = uVar3 >> 4;
    uVar1 = *(uint *)(&DAT_00181034 + (((uVar1 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            uVar2 ^ *(uint *)(&DAT_00181034 + ((uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar4 = ks->ks[0xd].deslong[0] ^ uVar1;
    uVar3 = *(uint *)((int)ks->ks + 0x6c) ^ uVar1;
    uVar2 = uVar3 >> 4;
    uVar4 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar5 = *(uint *)((int)ks->ks + 100) ^ uVar4;
    uVar3 = ks->ks[0xc].deslong[0] ^ uVar4;
    uVar2 = uVar5 >> 4;
    uVar5 = *(uint *)(&DAT_00181034 + ((uVar3 >> 0x1a) + 0x180) * 4) ^ uVar1 ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar5 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar1 = *(uint *)((int)ks->ks + 0x5c) ^ uVar5;
    uVar3 = uVar5 ^ ks->ks[0xb].deslong[0];
    uVar2 = uVar1 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00181034 + ((uVar3 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar1 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = *(uint *)((int)ks->ks + 0x54) ^ uVar4;
    uVar1 = uVar4 ^ ks->ks[10].deslong[0];
    uVar2 = uVar3 >> 4;
    uVar5 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar1 = ks->ks[9].deslong[0] ^ uVar5;
    uVar3 = *(uint *)((int)ks->ks + 0x4c) ^ uVar5;
    uVar2 = uVar3 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00181034 + ((uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = ks->ks[8].deslong[0] ^ uVar4;
    uVar1 = *(uint *)((int)ks->ks + 0x44) ^ uVar4;
    uVar2 = uVar1 >> 4;
    uVar5 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar3 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar1 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = *(uint *)((int)ks->ks + 0x3c) ^ uVar5;
    uVar1 = uVar5 ^ ks->ks[7].deslong[0];
    uVar2 = uVar3 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00181034 + ((uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar1 = ks->ks[6].deslong[0] ^ uVar4;
    uVar3 = *(uint *)((int)ks->ks + 0x34) ^ uVar4;
    uVar2 = uVar3 >> 4;
    uVar5 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = ks->ks[5].deslong[0] ^ uVar5;
    uVar1 = *(uint *)((int)ks->ks + 0x2c) ^ uVar5;
    uVar2 = uVar1 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00181034 + ((uVar3 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar1 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = *(uint *)((int)ks->ks + 0x24) ^ uVar4;
    uVar1 = uVar4 ^ ks->ks[4].deslong[0];
    uVar2 = uVar3 >> 4;
    uVar5 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar1 = ks->ks[3].deslong[0] ^ uVar5;
    uVar3 = *(uint *)((int)ks->ks + 0x1c) ^ uVar5;
    uVar2 = uVar3 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00181034 + ((uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = ks->ks[2].deslong[0] ^ uVar4;
    uVar1 = *(uint *)((int)ks->ks + 0x14) ^ uVar4;
    uVar2 = uVar1 >> 4;
    uVar1 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar3 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar1 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar5 = ks->ks[1].deslong[0] ^ uVar1;
    uVar3 = *(uint *)((int)ks->ks + 0xc) ^ uVar1;
    uVar2 = uVar3 >> 4;
    uVar5 = uVar4 ^ *(uint *)(&DAT_00181034 + ((uVar5 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar5 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar5 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar5 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = ks->ks[0].deslong[0] ^ uVar5;
    uVar4 = ks->ks[0].deslong[1] ^ uVar5;
    uVar2 = uVar4 >> 4;
    uVar2 = uVar1 ^ *(uint *)(&DAT_00181034 + ((uVar3 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar4 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
  }
  else {
    uVar3 = ks->ks[0].deslong[0] ^ uVar2;
    uVar1 = ks->ks[0].deslong[1] ^ uVar2;
    uVar5 = uVar1 >> 4;
    uVar5 = uVar4 ^ *(uint *)(&DAT_00181034 + ((uVar3 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar5 | uVar1 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar5 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar5 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar5 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = uVar5 ^ ks->ks[1].deslong[0];
    uVar1 = *(uint *)((int)ks->ks + 0xc) ^ uVar5;
    uVar4 = uVar1 >> 4;
    uVar1 = *(uint *)(&DAT_00181034 + ((uVar3 >> 0x1a) + 0x180) * 4) ^ uVar2 ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 | uVar1 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar4 = ks->ks[2].deslong[0] ^ uVar1;
    uVar3 = *(uint *)((int)ks->ks + 0x14) ^ uVar1;
    uVar2 = uVar3 >> 4;
    uVar4 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar4 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar4 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar5 = *(uint *)((int)ks->ks + 0x1c) ^ uVar4;
    uVar3 = ks->ks[3].deslong[0] ^ uVar4;
    uVar2 = uVar5 >> 4;
    uVar5 = *(uint *)(&DAT_00181034 + ((uVar3 >> 0x1a) + 0x180) * 4) ^ uVar1 ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar5 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar1 = *(uint *)((int)ks->ks + 0x24) ^ uVar5;
    uVar3 = uVar5 ^ ks->ks[4].deslong[0];
    uVar2 = uVar1 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00181034 + ((uVar3 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar1 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = *(uint *)((int)ks->ks + 0x2c) ^ uVar4;
    uVar1 = uVar4 ^ ks->ks[5].deslong[0];
    uVar2 = uVar3 >> 4;
    uVar5 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar1 = ks->ks[6].deslong[0] ^ uVar5;
    uVar3 = *(uint *)((int)ks->ks + 0x34) ^ uVar5;
    uVar2 = uVar3 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00181034 + ((uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = ks->ks[7].deslong[0] ^ uVar4;
    uVar1 = *(uint *)((int)ks->ks + 0x3c) ^ uVar4;
    uVar2 = uVar1 >> 4;
    uVar5 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar3 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar1 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = *(uint *)((int)ks->ks + 0x44) ^ uVar5;
    uVar1 = uVar5 ^ ks->ks[8].deslong[0];
    uVar2 = uVar3 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00181034 + ((uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar1 = ks->ks[9].deslong[0] ^ uVar4;
    uVar3 = *(uint *)((int)ks->ks + 0x4c) ^ uVar4;
    uVar2 = uVar3 >> 4;
    uVar5 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = ks->ks[10].deslong[0] ^ uVar5;
    uVar1 = *(uint *)((int)ks->ks + 0x54) ^ uVar5;
    uVar2 = uVar1 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00181034 + ((uVar3 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar1 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = *(uint *)((int)ks->ks + 0x5c) ^ uVar4;
    uVar1 = uVar4 ^ ks->ks[0xb].deslong[0];
    uVar2 = uVar3 >> 4;
    uVar5 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar1 = ks->ks[0xc].deslong[0] ^ uVar5;
    uVar3 = *(uint *)((int)ks->ks + 100) ^ uVar5;
    uVar2 = uVar3 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00181034 + ((uVar1 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar1 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar3 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = ks->ks[0xd].deslong[0] ^ uVar4;
    uVar1 = *(uint *)((int)ks->ks + 0x6c) ^ uVar4;
    uVar2 = uVar1 >> 4;
    uVar1 = uVar5 ^ *(uint *)(&DAT_00181034 + ((uVar3 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar1 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = uVar1 ^ ks->ks[0xe].deslong[0];
    uVar5 = uVar1 ^ *(uint *)((int)ks->ks + 0x74);
    uVar2 = uVar5 >> 4;
    uVar5 = uVar4 ^ *(uint *)(&DAT_00181034 + ((uVar3 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar5 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
    uVar3 = ks->ks[0xf].deslong[0] ^ uVar5;
    uVar4 = *(uint *)((int)ks->ks + 0x7c) ^ uVar5;
    uVar2 = uVar4 >> 4;
    uVar2 = uVar1 ^ *(uint *)(&DAT_00181034 + ((uVar3 >> 0x1a) + 0x180) * 4) ^
            *(uint *)(&DAT_00181034 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffff) >> 10) + 0x80) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar3 & 0xffffff) >> 0x12) + 0x100) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 | uVar4 << 0x1c) >> 0x1a) + 0x1c0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xff) >> 2) + 0x40) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffff) >> 10) + 0xc0) * 4) ^
            *(uint *)(&DAT_00181034 + (((uVar2 & 0xffffff) >> 0x12) + 0x140) * 4);
  }
  uVar2 = uVar2 >> 3 | uVar2 << 0x1d;
  uVar4 = uVar5 >> 3 | uVar5 << 0x1d;
  uVar5 = (uVar4 ^ uVar2 >> 1) & 0x55555555;
  uVar4 = uVar4 ^ uVar5;
  uVar2 = uVar2 ^ uVar5 << 1;
  uVar5 = (uVar2 ^ uVar4 >> 8) & 0xff00ff;
  uVar2 = uVar2 ^ uVar5;
  uVar4 = uVar4 ^ uVar5 << 8;
  uVar5 = (uVar4 ^ uVar2 >> 2) & 0x33333333;
  uVar4 = uVar4 ^ uVar5;
  uVar2 = uVar2 ^ uVar5 << 2;
  uVar5 = uVar2 ^ uVar4 >> 0x10;
  uVar2 = uVar2 ^ uVar5 & 0xffff;
  uVar4 = uVar4 ^ uVar5 << 0x10;
  uVar5 = (uVar4 ^ uVar2 >> 4) & 0xf0f0f0f;
  *data = uVar4 ^ uVar5;
  data[1] = uVar2 ^ uVar5 << 4;
  return;
}
