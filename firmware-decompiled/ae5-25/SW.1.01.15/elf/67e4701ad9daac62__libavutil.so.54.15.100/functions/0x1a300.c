// 功能：实现 av_blowfish_crypt_ecb：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffff、0x112、0xffff。
// 名称：av_blowfish_crypt_ecb
// 地址：0x1a300
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_blowfish_crypt_ecb(uint *param_1,uint *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  if (param_4 == 0) {
    uVar1 = *param_1 ^ *param_2;
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            param_1[1] ^ *param_3;
    uVar1 = (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312] ^
            param_1[2] ^ uVar1;
    uVar2 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            uVar5 ^ param_1[3];
    uVar5 = (param_1[((uVar2 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar2 >> 0x18) + 0x12] ^
            param_1[((uVar2 & 0xffff) >> 8) + 0x212]) + param_1[(uVar2 & 0xff) + 0x312] ^
            uVar1 ^ param_1[4];
    uVar1 = (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312] ^
            uVar2 ^ param_1[5];
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            param_1[6] ^ uVar5;
    uVar2 = param_1[7] ^ uVar1 ^
            (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312];
    uVar1 = (param_1[((uVar2 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar2 >> 0x18) + 0x12] ^
            param_1[((uVar2 & 0xffff) >> 8) + 0x212]) + param_1[(uVar2 & 0xff) + 0x312] ^
            param_1[8] ^ uVar5;
    uVar2 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            param_1[9] ^ uVar2;
    uVar5 = (param_1[((uVar2 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar2 >> 0x18) + 0x12] ^
            param_1[((uVar2 & 0xffff) >> 8) + 0x212]) + param_1[(uVar2 & 0xff) + 0x312] ^
            uVar1 ^ param_1[10];
    uVar1 = (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312] ^
            uVar2 ^ param_1[0xb];
    uVar5 = param_1[0xc] ^ uVar5 ^
            (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312];
    uVar1 = (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312] ^
            uVar1 ^ param_1[0xd];
    uVar2 = uVar1 ^ param_1[0xf];
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            param_1[0xe] ^ uVar5;
    uVar4 = uVar5 ^ param_1[0x10];
    uVar1 = param_1[(uVar5 & 0xff) + 0x312];
    uVar5 = param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212];
    uVar3 = param_1[0x11];
  }
  else {
    uVar1 = param_1[0x11] ^ *param_2;
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            param_1[0x10] ^ *param_3;
    uVar1 = (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312] ^
            uVar1 ^ param_1[0xf];
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            uVar5 ^ param_1[0xe];
    uVar1 = (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312] ^
            param_1[0xd] ^ uVar1;
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            uVar5 ^ param_1[0xc];
    uVar2 = (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312] ^
            param_1[0xb] ^ uVar1;
    uVar1 = param_1[10] ^ uVar5 ^
            (param_1[((uVar2 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar2 >> 0x18) + 0x12] ^
            param_1[((uVar2 & 0xffff) >> 8) + 0x212]) + param_1[(uVar2 & 0xff) + 0x312];
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            param_1[9] ^ uVar2;
    uVar2 = (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312] ^
            param_1[8] ^ uVar1;
    uVar1 = (param_1[((uVar2 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar2 >> 0x18) + 0x12] ^
            param_1[((uVar2 & 0xffff) >> 8) + 0x212]) + param_1[(uVar2 & 0xff) + 0x312] ^
            uVar5 ^ param_1[7];
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            uVar2 ^ param_1[6];
    uVar3 = param_1[5] ^ uVar1 ^
            (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312];
    uVar1 = param_1[4] ^ uVar5 ^
            (param_1[((uVar3 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar3 >> 0x18) + 0x12] ^
            param_1[((uVar3 & 0xffff) >> 8) + 0x212]) + param_1[(uVar3 & 0xff) + 0x312];
    uVar2 = param_1[2] ^ uVar1;
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            param_1[3] ^ uVar3;
    uVar4 = uVar5 ^ param_1[1];
    uVar1 = param_1[(uVar5 & 0xff) + 0x312];
    uVar3 = *param_1;
    uVar5 = param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212];
  }
  uVar2 = uVar5 + uVar1 ^ uVar2;
  uVar5 = param_1[((uVar2 & 0xffffff) >> 0x10) + 0x112];
  uVar7 = param_1[(uVar2 >> 0x18) + 0x12];
  uVar6 = param_1[((uVar2 & 0xffff) >> 8) + 0x212];
  uVar1 = param_1[(uVar2 & 0xff) + 0x312];
  *param_2 = uVar3 ^ uVar2;
  *param_3 = (uVar5 + uVar7 ^ uVar6) + uVar1 ^ uVar4;
  return;
}
