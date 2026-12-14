// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BUF_MEM_new、ERR_put_error、ERR_clear_error、BUF_MEM_grow_clean、BIO_read，使用字符串 "crypto/asn1/a_d2i_fp.c"，并访问全局量 LAB_00066420，根据条件分支处理。
// 名称：FUN_000663e8
// 地址：0x663e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * FUN_000663e8(BIO *param_1,undefined4 *param_2)

{
  BUF_MEM *str;
  int iVar1;
  uint uVar2;
  ulong uVar3;
  uchar *len;
  uchar *puVar4;
  uchar *puVar5;
  uint len_00;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  bool bVar10;
  uchar *local_38;
  uint local_34;
  int local_30;
  int aiStack_2c [2];

  str = BUF_MEM_new();
  if (str == (BUF_MEM *)0x0) {
    ERR_put_error(0xd,0x6b,0x41,"crypto/asn1/a_d2i_fp.c",0x6e);
    return (char *)0xffffffff;
  }
  ERR_clear_error();
  puVar4 = (uchar *)0x0;
  puVar5 = (uchar *)0x0;
  iVar6 = 0;
LAB_00066420:
  uVar7 = (int)puVar4 - (int)puVar5;
  do {
    if (uVar7 < 9) {
      len = puVar5 + 8;
      if ((len < puVar4) || (iVar1 = BUF_MEM_grow_clean(str,(size_t)len), iVar1 == 0)) {
        iVar6 = 0x78;
        goto LAB_000665ac;
      }
      uVar2 = BIO_read(param_1,str->data + (int)puVar4,(int)len - (int)puVar4);
      if (((uint)(puVar5 == puVar4) & uVar2 >> 0x1f) != 0) {
        iVar6 = 0x7d;
LAB_00066586:
        ERR_put_error(0xd,0x6b,0x8e,"crypto/asn1/a_d2i_fp.c",iVar6);
        BUF_MEM_free(str);
        return (char *)0xffffffff;
      }
      if (0 < (int)uVar2) {
        bVar10 = CARRY4(uVar2,(uint)puVar4);
        puVar4 = puVar4 + uVar2;
        if (bVar10) {
          iVar6 = 0x82;
          goto LAB_000664e0;
        }
        uVar7 = (int)puVar4 - (int)puVar5;
      }
    }
    pcVar9 = str->data;
    local_38 = (uchar *)(pcVar9 + (int)puVar5);
    uVar7 = ASN1_get_object(&local_38,(long *)&local_34,&local_30,aiStack_2c,uVar7);
    if ((uVar7 & 0x80) != 0) {
      uVar3 = ERR_peek_error();
      if ((uVar3 & 0xfff) != 0x9b) goto LAB_000664ec;
      ERR_clear_error();
    }
    puVar5 = local_38 + ((int)puVar5 - (int)(pcVar9 + (int)puVar5));
    if ((uVar7 & 1) == 0) break;
    if (iVar6 == -1) {
      ERR_put_error(0xd,0x6b,0x7b,"crypto/asn1/a_d2i_fp.c",0x9c);
      goto LAB_000664ec;
    }
    uVar7 = (int)puVar4 - (int)puVar5;
    iVar6 = iVar6 + 1;
  } while( true );
  if ((iVar6 == 0) || (local_34 != 0)) {
    if ((uint)((int)puVar4 - (int)puVar5) < local_34) {
      uVar7 = (int)(puVar5 + local_34) - (int)puVar4;
      if (((int)uVar7 < 0) || (puVar5 + local_34 < puVar4)) {
        iVar6 = 0xb1;
        goto LAB_000664e0;
      }
      if (uVar7 != 0) {
        uVar2 = 0x4000;
        do {
          uVar8 = uVar2;
          if (uVar7 <= uVar2) {
            uVar8 = uVar7;
          }
          iVar1 = BUF_MEM_grow_clean(str,(size_t)(puVar4 + uVar8));
          if (iVar1 == 0) {
            iVar6 = 0xbe;
LAB_000665ac:
            ERR_put_error(0xd,0x6b,0x41,"crypto/asn1/a_d2i_fp.c",iVar6);
            goto LAB_000664ec;
          }
          len_00 = uVar8;
          do {
            iVar1 = BIO_read(param_1,str->data + (int)puVar4,len_00);
            puVar4 = puVar4 + iVar1;
            if (iVar1 < 1) {
              iVar6 = 0xc5;
              goto LAB_00066586;
            }
            len_00 = len_00 - iVar1;
          } while (len_00 != 0);
          if (uVar2 < 0x3fffffff) {
            uVar2 = uVar2 << 1;
          }
          uVar7 = uVar7 - uVar8;
        } while (uVar7 != 0);
      }
    }
    bVar10 = CARRY4(local_34,(uint)puVar5);
    puVar5 = puVar5 + local_34;
    if (bVar10) {
      iVar6 = 0xd5;
      goto LAB_000664e0;
    }
  }
  else {
    if (local_30 != 0) goto LAB_00066420;
    iVar6 = iVar6 + -1;
  }
  if (iVar6 == 0) {
    if (-1 < (int)puVar5) {
      *param_2 = str;
      return (char *)puVar5;
    }
    iVar6 = 0xe1;
LAB_000664e0:
    ERR_put_error(0xd,0x6b,0x9b,"crypto/asn1/a_d2i_fp.c",iVar6);
LAB_000664ec:
    BUF_MEM_free(str);
    return (char *)0xffffffff;
  }
  goto LAB_00066420;
}
