// 功能：DES 单块加密：对输入 8 字节数据执行初始置换、16 轮 Feistel 变换（含 S 盒与 P 置换）及最终逆置换，结果写入输出块，轮密钥由参数传入。
// 名称：des_encrypt
// 地址：0xc050c6a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void des_encrypt(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = param_3[1] >> 0x1c | param_3[1] << 4;
  uVar3 = (*param_3 ^ uVar6) & 0xf0f0f0f0;
  uVar6 = uVar3 ^ uVar6;
  uVar3 = uVar3 ^ *param_3;
  uVar6 = uVar6 >> 0x14 | uVar6 << 0xc;
  uVar2 = (uVar3 ^ uVar6) & 0xffff0000;
  uVar3 = uVar3 ^ uVar2;
  uVar6 = (uVar2 ^ uVar6) >> 0xe | uVar6 << 0x12;
  uVar2 = (uVar3 ^ uVar6) & 0xcccccccc;
  uVar6 = uVar2 ^ uVar6;
  uVar3 = uVar3 ^ uVar2;
  uVar6 = uVar6 >> 0x1a | uVar6 << 6;
  uVar2 = (uVar3 ^ uVar6) & 0xff00ff00;
  uVar3 = uVar3 ^ uVar2;
  uVar6 = (uVar2 ^ uVar6) >> 7 | uVar6 << 0x19;
  uVar2 = (uVar3 ^ uVar6) & 0xaaaaaaaa;
  uVar3 = uVar3 ^ uVar2;
  uVar2 = uVar2 ^ uVar6;
  uVar6 = uVar3 >> 0x1f | uVar3 << 1;
  iVar4 = param_1 + 0x50;
  do {
    iVar5 = iVar4 + 0x10;
    uVar7 = *(uint *)(iVar4 + -0x10) ^ uVar2;
    uVar1 = *(uint *)(iVar4 + -0xc) ^ uVar2;
    uVar3 = uVar1 >> 4;
    uVar6 = uVar6 ^ *(uint *)(&DAT_c06ddabc + ((uVar1 & 0x3ff) >> 4) * 4) ^
                    *(uint *)(&DAT_c06ddbbc + ((uVar7 & 0x3fffffff) >> 0x18) * 4) ^
                    *(uint *)(&DAT_c06ddcbc + (uVar7 & 0x3f) * 4) ^
                    *(uint *)(&DAT_c06dddbc + ((uVar7 & 0x3fff) >> 8) * 4) ^
                    *(uint *)(&DAT_c06ddebc + ((uVar7 & 0x3fffff) >> 0x10) * 4) ^
                    *(uint *)(&DAT_c06ddfbc + ((uVar3 | (uVar1 & 3) << 0x1c) >> 0x18) * 4) ^
                    *(uint *)(&DAT_c06de0bc + ((uVar3 & 0x3fff) >> 8) * 4) ^
                    *(uint *)(&DAT_c06de1bc + ((uVar3 & 0x3fffff) >> 0x10) * 4);
    uVar7 = *(uint *)(iVar4 + -8) ^ uVar6;
    uVar1 = *(uint *)(iVar4 + -4) ^ uVar6;
    uVar3 = uVar1 >> 4;
    uVar2 = *(uint *)(&DAT_c06ddcbc + (uVar7 & 0x3f) * 4) ^
            *(uint *)(&DAT_c06ddabc + ((uVar1 & 0x3ff) >> 4) * 4) ^ uVar2 ^
            *(uint *)(&DAT_c06ddbbc + ((uVar7 & 0x3fffffff) >> 0x18) * 4) ^
            *(uint *)(&DAT_c06dddbc + ((uVar7 & 0x3fff) >> 8) * 4) ^
            *(uint *)(&DAT_c06ddebc + ((uVar7 & 0x3fffff) >> 0x10) * 4) ^
            *(uint *)(&DAT_c06ddfbc + ((uVar3 | (uVar1 & 3) << 0x1c) >> 0x18) * 4) ^
            *(uint *)(&DAT_c06de0bc + ((uVar3 & 0x3fff) >> 8) * 4) ^
            *(uint *)(&DAT_c06de1bc + ((uVar3 & 0x3fffff) >> 0x10) * 4);
    iVar4 = iVar5;
  } while (param_1 + 0xd0 != iVar5);
  uVar2 = uVar2 >> 1 | uVar2 << 0x1f;
  uVar1 = (uVar6 ^ uVar2) & 0xaaaaaaaa;
  uVar6 = uVar1 ^ uVar6;
  uVar1 = uVar1 ^ uVar2;
  uVar2 = uVar6 >> 0x19;
  uVar6 = uVar2 | uVar6 << 7;
  uVar3 = (uVar1 ^ uVar6) & 0xff00ff00;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = (uVar3 ^ uVar6) >> 6 | uVar2 << 0x1a;
  uVar6 = (uVar1 ^ uVar2) & 0xcccccccc;
  uVar2 = uVar2 ^ uVar6;
  uVar1 = uVar1 ^ uVar6;
  uVar6 = uVar2 >> 0x12;
  uVar2 = uVar6 | uVar2 << 0xe;
  uVar3 = (uVar1 ^ uVar2) & 0xffff0000;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = (uVar2 ^ uVar3) >> 0xc;
  uVar6 = uVar2 | uVar6 << 0x14;
  uVar3 = (uVar1 ^ uVar6) & 0xf0f0f0f0;
  *param_2 = uVar1 ^ uVar3;
  param_2[1] = (uVar6 ^ uVar3) >> 4 | uVar2 << 0x1c;
  return;
}
