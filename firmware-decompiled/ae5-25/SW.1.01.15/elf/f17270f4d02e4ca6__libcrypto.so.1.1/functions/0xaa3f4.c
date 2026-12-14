// 功能：实现 DES_string_to_2keys：处理相关业务逻辑；调用 strlen、DES_set_odd_parity、DES_set_key_unchecked、DES_cbc_cksum、OPENSSL_cleanse，操作全局量 LAB_000aa4aa、LAB_000aa4b0，根据条件分支处理，包含循环遍历。
// 名称：DES_string_to_2keys
// 地址：0xaa3f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_string_to_2keys(char *str,DES_cblock *key1,DES_cblock *key2)

{
  byte bVar1;
  size_t length;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  DES_key_schedule DStack_a0;

  *key1 = (DES_cblock)0x0;
  *key2 = (DES_cblock)0x0;
  length = strlen(str);
  if (length != 0) {
    pbVar7 = (byte *)(str + -1);
    pbVar8 = pbVar7;
    do {
      while( true ) {
        pbVar9 = pbVar8 + (1 - (int)str);
        pbVar8 = pbVar8 + 1;
        uVar5 = (uint)*pbVar8;
        uVar3 = (uint)(*pbVar8 >> 4);
        if (((uint)pbVar9 & 0x10) == 0) break;
        bVar10 = -1 < (int)pbVar9 * 0x10000000;
        uVar2 = (int)pbVar7 - (int)pbVar8 & 7;
        uVar3 = ((uVar3 | uVar5 << 4) & 0x33) << 2 | (uVar3 | uVar5 << 4 & 0xff) >> 2 & 0x33;
        bVar4 = (byte)((uVar3 & 0x55) << 1) | (byte)(uVar3 >> 1) & 0x55;
        if (bVar10) {
          bVar1 = (*key1)[uVar2];
          bVar4 = bVar4 ^ bVar1;
        }
        else {
          bVar1 = (*key2)[uVar2];
        }
        if (bVar10) {
          (*key1)[uVar2] = bVar4;
        }
        else {
          bVar4 = bVar4 ^ bVar1;
        }
        if (!bVar10) {
          (*key2)[uVar2] = bVar4;
        }
        if (pbVar8 == pbVar7 + length) goto LAB_000aa4aa;
      }
      uVar3 = (uint)pbVar9 & 7;
      bVar10 = -1 < (int)pbVar9 * 0x10000000;
      if (bVar10) {
        uVar2 = uVar3;
        uVar3 = (uint)(*key1)[uVar3];
      }
      else {
        uVar2 = (uint)(*key2)[uVar3];
      }
      if (bVar10) {
        uVar5 = uVar3 ^ uVar5 << 1;
      }
      bVar4 = (byte)uVar5;
      if (bVar10) {
        (*key1)[uVar2] = bVar4;
      }
      if (!bVar10) {
        bVar4 = (byte)uVar2 ^ (byte)(uVar5 << 1);
      }
      if (!bVar10) {
        (*key2)[uVar3] = bVar4;
      }
    } while (pbVar8 != pbVar7 + length);
LAB_000aa4aa:
    if (8 < length) goto LAB_000aa4b0;
  }
  uVar6 = *(undefined4 *)(*key1 + 4);
  *(undefined4 *)*key2 = *(undefined4 *)*key1;
  *(undefined4 *)(*key2 + 4) = uVar6;
LAB_000aa4b0:
  DES_set_odd_parity(key1);
  DES_set_odd_parity(key2);
  DES_set_key_unchecked(key1,&DStack_a0);
  DES_cbc_cksum((uchar *)str,key1,length,&DStack_a0,key1);
  DES_set_key_unchecked(key2,&DStack_a0);
  DES_cbc_cksum((uchar *)str,key2,length,&DStack_a0,key2);
  OPENSSL_cleanse(&DStack_a0,0x80);
  DES_set_odd_parity(key1);
  DES_set_odd_parity(key2);
  return;
}
