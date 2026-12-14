// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BUF_MEM_new、ERR_put_error、ERR_clear_error、BUF_MEM_grow_clean、BIO_read，使用字符串 "a_d2i_fp.c"，并访问全局量 LAB_0020dda0，根据条件分支处理。
// 名称：FUN_0020dd78
// 地址：0x20dd78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * FUN_0020dd78(BIO *param_1,undefined4 *param_2)

{
  BUF_MEM *str;
  int iVar1;
  uint uVar2;
  ulong uVar3;
  uchar *puVar4;
  uchar *puVar5;
  uchar *puVar6;
  int iVar7;
  char *pcVar8;
  uint len;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uchar *local_54 [3];
  int local_48;
  int local_44;
  int iStack_40;
  uint local_3c [6];

  str = BUF_MEM_new();
  if (str == (BUF_MEM *)0x0) {
    ERR_put_error(0xd,0x6b,0x41,"a_d2i_fp.c",0x9e);
    return (char *)0xffffffff;
  }
  puVar5 = (uchar *)0x0;
  iVar7 = 0;
  ERR_clear_error();
  puVar4 = (uchar *)0x0;
LAB_0020dda0:
  uVar9 = (int)puVar5 - (int)puVar4;
  puVar6 = puVar4;
  do {
    if (uVar9 < 9) {
      puVar4 = puVar6 + 8;
      if ((puVar4 < puVar5) || (iVar1 = BUF_MEM_grow_clean(str,(size_t)puVar4), iVar1 == 0)) {
        iVar7 = 0xa8;
        goto LAB_0020df14;
      }
      uVar2 = BIO_read(param_1,str->data + (int)puVar5,(int)puVar4 - (int)puVar5);
      if (((uint)(puVar5 == puVar6) & uVar2 >> 0x1f) != 0) {
        iVar7 = 0xad;
LAB_0020df00:
        ERR_put_error(0xd,0x6b,0x8e,"a_d2i_fp.c",iVar7);
        goto LAB_0020de60;
      }
      if (0 < (int)uVar2) {
        bVar11 = CARRY4((uint)puVar5,uVar2);
        puVar5 = puVar5 + uVar2;
        if (bVar11) {
          iVar7 = 0xb2;
          goto LAB_0020de54;
        }
        uVar9 = (int)puVar5 - (int)puVar6;
      }
    }
    pcVar8 = str->data;
    local_54[0] = (uchar *)(pcVar8 + (int)puVar6);
    local_48 = ASN1_get_object(local_54,(long *)local_3c,&local_44,&iStack_40,uVar9);
    if (local_48 << 0x18 < 0) {
      uVar3 = ERR_peek_error();
      if ((uVar3 & 0xfff) != 0x9b) goto LAB_0020de60;
      ERR_clear_error();
    }
    puVar6 = local_54[0] + ((int)puVar6 - (int)(pcVar8 + (int)puVar6));
    if (-1 < local_48 << 0x1f) break;
    uVar9 = (int)puVar5 - (int)puVar6;
    iVar7 = iVar7 + 1;
  } while( true );
  if ((iVar7 == 0) || (local_3c[0] != 0)) {
    puVar4 = puVar6 + local_3c[0];
    if ((uint)((int)puVar5 - (int)puVar6) < local_3c[0]) {
      uVar9 = (int)puVar4 - (int)puVar5;
      if (((int)uVar9 < 0) || (puVar4 < puVar5)) {
        iVar7 = 0xe2;
        goto LAB_0020de54;
      }
      if (uVar9 != 0) {
        uVar2 = 0x4000;
        do {
          uVar10 = uVar2;
          if (uVar9 <= uVar2) {
            uVar10 = uVar9;
          }
          iVar1 = BUF_MEM_grow_clean(str,(size_t)(puVar5 + uVar10));
          if (iVar1 == 0) {
            iVar7 = 0xef;
LAB_0020df14:
            ERR_put_error(0xd,0x6b,0x41,"a_d2i_fp.c",iVar7);
            goto LAB_0020de60;
          }
          len = uVar10;
          do {
            iVar1 = BIO_read(param_1,str->data + (int)puVar5,len);
            puVar5 = puVar5 + iVar1;
            if (iVar1 < 1) {
              iVar7 = 0xf7;
              goto LAB_0020df00;
            }
            len = len - iVar1;
          } while (len != 0);
          if (uVar2 < 0x3fffffff) {
            uVar2 = uVar2 << 1;
          }
          uVar9 = uVar9 - uVar10;
        } while (uVar9 != 0);
        puVar4 = puVar6 + local_3c[0];
      }
    }
    if (puVar4 < puVar6) {
      iVar7 = 0x106;
      goto LAB_0020de54;
    }
    if (iVar7 == 0) {
LAB_0020de42:
      if (-1 < (int)puVar4) {
        *param_2 = str;
        return (char *)puVar4;
      }
      iVar7 = 0x112;
LAB_0020de54:
      ERR_put_error(0xd,0x6b,0x9b,"a_d2i_fp.c",iVar7);
LAB_0020de60:
      BUF_MEM_free(str);
      return (char *)0xffffffff;
    }
  }
  else {
    puVar4 = puVar6;
    if ((local_44 == 0) && (iVar7 = iVar7 + -1, iVar7 == 0)) goto LAB_0020de42;
  }
  goto LAB_0020dda0;
}
