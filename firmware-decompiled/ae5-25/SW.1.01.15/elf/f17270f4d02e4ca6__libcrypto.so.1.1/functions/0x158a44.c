// 功能：实现 WHIRLPOOL_Final：处理相关业务逻辑；调用 memset、FUN_0015710c、OPENSSL_cleanse，操作全局量 LAB_00158a9a，根据条件分支处理，包含循环遍历。
// 名称：WHIRLPOOL_Final
// 地址：0x158a44
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int WHIRLPOOL_Final(uchar *md,WHIRLPOOL_CTX *c)

{
  _union_1015 *p_Var1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  size_t sVar5;
  undefined4 uVar6;
  size_t sVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  size_t sVar11;
  WHIRLPOOL_CTX *pWVar12;
  size_t sVar13;

  uVar4 = c->bitoff >> 3;
  uVar10 = c->bitoff & 7;
  if (uVar10 == 0) {
    bVar9 = 0x80;
  }
  else {
    bVar9 = c->data[uVar4] | (byte)(0x80 >> uVar10);
  }
  uVar10 = uVar4 + 1;
  c->data[uVar4] = bVar9;
  if (uVar10 < 0x21) {
    if (uVar10 == 0x20) goto LAB_00158a9a;
    sVar7 = 0x20 - uVar10;
    iVar2 = uVar4 + 0x41;
  }
  else {
    if (uVar10 < 0x40) {
      memset(c->data + uVar4 + 1,0,0x40 - uVar10);
    }
    FUN_0015710c(c,c->data,1);
    iVar2 = 0x40;
    sVar7 = 0x20;
  }
  memset((void *)((int)&c->H + iVar2),0,sVar7);
LAB_00158a9a:
  sVar7 = c->bitlen[1];
  sVar5 = c->bitlen[2];
  sVar11 = c->bitlen[3];
  sVar13 = c->bitlen[0];
  c->data[0x3b] = (uchar)sVar7;
  c->data[0x37] = (uchar)sVar5;
  c->data[0x3f] = (uchar)sVar13;
  c->data[0x3e] = (uchar)(sVar13 >> 8);
  c->data[0x33] = (uchar)sVar11;
  c->data[0x3d] = (uchar)(sVar13 >> 0x10);
  c->data[0x3c] = (uchar)(sVar13 >> 0x18);
  c->data[0x39] = (uchar)(sVar7 >> 0x10);
  c->data[0x3a] = (uchar)(sVar7 >> 8);
  c->data[0x35] = (uchar)(sVar5 >> 0x10);
  sVar13 = c->bitlen[4];
  c->data[0x38] = (uchar)(sVar7 >> 0x18);
  c->data[0x36] = (uchar)(sVar5 >> 8);
  sVar7 = c->bitlen[5];
  c->data[0x34] = (uchar)(sVar5 >> 0x18);
  c->data[0x32] = (uchar)(sVar11 >> 8);
  sVar5 = c->bitlen[6];
  c->data[0x31] = (uchar)(sVar11 >> 0x10);
  c->data[0x30] = (uchar)(sVar11 >> 0x18);
  c->data[0x2f] = (uchar)sVar13;
  c->data[0x2e] = (uchar)(sVar13 >> 8);
  c->data[0x2b] = (uchar)sVar7;
  c->data[0x2d] = (uchar)(sVar13 >> 0x10);
  c->data[0x2c] = (uchar)(sVar13 >> 0x18);
  c->data[0x27] = (uchar)sVar5;
  c->data[0x2a] = (uchar)(sVar7 >> 8);
  c->data[0x29] = (uchar)(sVar7 >> 0x10);
  c->data[0x28] = (uchar)(sVar7 >> 0x18);
  c->data[0x26] = (uchar)(sVar5 >> 8);
  sVar7 = c->bitlen[7];
  c->data[0x25] = (uchar)(sVar5 >> 0x10);
  c->data[0x24] = (uchar)(sVar5 >> 0x18);
  c->data[0x23] = (uchar)sVar7;
  c->data[0x22] = (uchar)(sVar7 >> 8);
  c->data[0x21] = (uchar)(sVar7 >> 0x10);
  c->data[0x20] = (uchar)(sVar7 >> 0x18);
  FUN_0015710c(c,c->data,1);
  if (md == (uchar *)0x0) {
    return 0;
  }
  pWVar12 = c;
  do {
    p_Var1 = &pWVar12->H;
    uVar3 = *(undefined4 *)((pWVar12->H).c + 4);
    uVar6 = *(undefined4 *)((pWVar12->H).c + 8);
    uVar8 = *(undefined4 *)((pWVar12->H).c + 0xc);
    *(undefined4 *)md = *(undefined4 *)(pWVar12->H).c;
    *(undefined4 *)(md + 4) = uVar3;
    *(undefined4 *)(md + 8) = uVar6;
    *(undefined4 *)(md + 0xc) = uVar8;
    pWVar12 = (WHIRLPOOL_CTX *)(p_Var1->c + 0x10);
    md = md + 0x10;
  } while ((WHIRLPOOL_CTX *)(p_Var1->c + 0x10) != (WHIRLPOOL_CTX *)c->data);
  OPENSSL_cleanse(c,0xa8);
  return 1;
}
