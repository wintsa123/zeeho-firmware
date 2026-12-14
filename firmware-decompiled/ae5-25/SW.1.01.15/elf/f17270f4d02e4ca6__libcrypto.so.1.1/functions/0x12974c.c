// 功能：实现 b2i_PublicKey：处理相关业务逻辑；调用 ERR_put_error、FUN_00128878、FUN_001286e8，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB_001297f6，根据条件分支处理。
// 名称：b2i_PublicKey
// 地址：0x12974c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * b2i_PublicKey(uchar **in,long length)

{
  uchar *puVar1;
  EVP_PKEY *pEVar2;
  int iVar3;
  uint uVar4;
  uchar *local_14 [2];

  local_14[0] = *in;
  if ((uint)length < 0x10) goto LAB_001297f6;
  if (*local_14[0] == '\x06') {
    if (local_14[0][1] != '\x02') {
      ERR_put_error(9,0x86,0x75,"crypto/pem/pvkfmt.c",0x6f);
      goto LAB_001297f6;
    }
    uVar4 = *(uint *)(local_14[0] + 8);
    iVar3 = *(int *)(local_14[0] + 0xc);
    puVar1 = local_14[0] + 0x10;
    if (uVar4 != 0x32415352) {
      if (uVar4 < 0x32415353) {
        if (uVar4 == 0x31415352) {
          if ((iVar3 + 7U >> 3) + 4 <= length - 0x10U) {
            local_14[0] = puVar1;
            pEVar2 = (EVP_PKEY *)FUN_00128878(local_14,iVar3,1);
            return pEVar2;
          }
LAB_00129820:
          local_14[0] = puVar1;
          ERR_put_error(9,0x84,0x7b,"crypto/pem/pvkfmt.c",0xc2);
          return (EVP_PKEY *)0x0;
        }
        if (uVar4 == 0x31535344) {
          if ((iVar3 + 7U >> 3) * 3 + 0x2c <= length - 0x10U) {
            local_14[0] = puVar1;
            pEVar2 = (EVP_PKEY *)FUN_001286e8(local_14,iVar3,1);
            return pEVar2;
          }
          goto LAB_00129820;
        }
      }
      else if (uVar4 == 0x32535344) goto LAB_001297e4;
      ERR_put_error(9,0x86,0x74,"crypto/pem/pvkfmt.c",0x8e);
      goto LAB_001297f6;
    }
LAB_001297e4:
    iVar3 = 0x88;
  }
  else {
    if (*local_14[0] != '\a') goto LAB_001297f6;
    iVar3 = 0x66;
  }
  ERR_put_error(9,0x86,0x78,"crypto/pem/pvkfmt.c",iVar3);
LAB_001297f6:
  ERR_put_error(9,0x84,0x7a,"crypto/pem/pvkfmt.c",0xbd);
  return (EVP_PKEY *)0x0;
}
