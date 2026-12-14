// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、ERR_put_error、RAND_bytes、RAND_priv_bytes、BN_bin2bn，使用字符串 "crypto/bn/bn_rand.c"，并访问全局量 LAB_00094ede，根据条件分支处理。
// 名称：FUN_00094dfc
// 地址：0x94dfc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00094dfc(int param_1,BIGNUM *param_2,int param_3,int param_4,int param_5)

{
  byte *buf;
  int iVar1;
  BIGNUM *pBVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  int num;
  byte *pbVar6;
  byte local_29 [5];

  num = param_3 + 7 >> 3;
  buf = CRYPTO_malloc(num,"crypto/bn/bn_rand.c",0x27);
  if (buf == (byte *)0x0) {
    ERR_put_error(3,0x7f,0x41,"crypto/bn/bn_rand.c",0x29);
    uVar5 = 0;
    goto LAB_00094ede;
  }
  if (param_1 == 0) {
    iVar1 = RAND_bytes(buf,num);
    if (iVar1 < 1) goto LAB_00094f02;
  }
  else {
    iVar1 = RAND_priv_bytes();
    if (iVar1 < 1) {
LAB_00094f02:
      uVar5 = 0;
      goto LAB_00094ede;
    }
    if (param_1 == 1) {
      pbVar6 = buf + -1;
      do {
        iVar1 = RAND_bytes(local_29,1);
        if (iVar1 < 1) goto LAB_00094f02;
        if ((int)((uint)local_29[0] << 0x18) < 0) {
          if (pbVar6 + (1 - (int)buf) != (byte *)0x0) {
            pbVar6[1] = *pbVar6;
          }
        }
        else if (local_29[0] < 0x2a) {
          pbVar6[1] = 0;
        }
        else if (local_29[0] < 0x54) {
          pbVar6[1] = 0xff;
        }
        pbVar6 = pbVar6 + 1;
      } while (buf + num + -1 != pbVar6);
    }
  }
  uVar4 = param_3 - 1U & 7;
  if (param_4 < 0) {
    bVar3 = *buf;
  }
  else if (param_4 == 0) {
    bVar3 = *buf | (byte)(1 << uVar4);
  }
  else if (uVar4 == 0) {
    bVar3 = 1;
    buf[1] = buf[1] | 0x80;
  }
  else {
    bVar3 = (byte)(3 << (uVar4 - 1 & 0xff)) | *buf;
  }
  *buf = bVar3 & ~(byte)(0xff << uVar4 + 1);
  if (param_5 != 0) {
    buf[num + -1] = buf[num + -1] | 1;
  }
  pBVar2 = BN_bin2bn(buf,num,param_2);
  uVar5 = 0;
  if (pBVar2 != (BIGNUM *)0x0) {
    uVar5 = 1;
  }
LAB_00094ede:
  CRYPTO_clear_free(buf,num,"crypto/bn/bn_rand.c",0x58);
  return uVar5;
}
