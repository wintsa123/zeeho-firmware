// 功能：实现 DES_string_to_key：处理相关业务逻辑；调用 strlen、DES_set_odd_parity、DES_set_key_unchecked、DES_cbc_cksum、OPENSSL_cleanse，操作全局量 LAB_000aa3c2，根据条件分支处理，包含循环遍历。
// 名称：DES_string_to_key
// 地址：0xaa330
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_string_to_key(char *str,DES_cblock *key)

{
  byte bVar1;
  size_t length;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  DES_key_schedule DStack_98;

  *key = (DES_cblock)0x0;
  length = strlen(str);
  if (length != 0) {
    pbVar4 = (byte *)(str + -1);
    pbVar5 = pbVar4;
    do {
      while( true ) {
        pbVar3 = pbVar5 + (1 - (int)str);
        pbVar5 = pbVar5 + 1;
        bVar1 = *pbVar5;
        uVar6 = (uint)pbVar3 & 7;
        uVar2 = (int)pbVar4 - (int)pbVar5 & 7;
        if (((uint)pbVar3 & 8) == 0) break;
        uVar6 = (((uint)(bVar1 >> 4) | (uint)bVar1 << 4) & 0x33) << 2 |
                ((uint)(bVar1 >> 4) | (uint)bVar1 << 4 & 0xff) >> 2 & 0x33;
        (*key)[uVar2] =
             ((byte)((uVar6 & 0x7fffffd5) << 1) | (byte)(uVar6 >> 1) & 0x55) ^ (*key)[uVar2];
        if (pbVar4 + length == pbVar5) goto LAB_000aa3c2;
      }
      (*key)[uVar6] = (*key)[uVar6] ^ bVar1 << 1;
    } while (pbVar4 + length != pbVar5);
  }
LAB_000aa3c2:
  DES_set_odd_parity(key);
  DES_set_key_unchecked(key,&DStack_98);
  DES_cbc_cksum((uchar *)str,key,length,&DStack_98,key);
  OPENSSL_cleanse(&DStack_98,0x80);
  DES_set_odd_parity(key);
  return;
}
