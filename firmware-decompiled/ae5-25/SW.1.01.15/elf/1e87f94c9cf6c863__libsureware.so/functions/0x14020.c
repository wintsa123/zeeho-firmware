// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_get_next_error_library、ERR_put_error、RSA_get_ex_data、FUN_00011784、CRYPTO_malloc，使用字符串 "e_sureware.c"，并访问全局量 DAT_0001d3f4，根据条件分支处理。
// 名称：FUN_00014020
// 地址：0x14020
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

size_t FUN_00014020(int param_1,undefined4 param_2,uchar *param_3,RSA *param_4,int param_5)

{
  void *pvVar1;
  size_t sVar2;
  uchar *f;
  size_t local_6c;
  char local_68 [4];
  char acStack_64 [4];
  char acStack_60 [4];
  char acStack_5c [4];
  char local_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_68[0] = 'E';
  local_68[1] = 'N';
  local_68[2] = 'G';
  local_68[3] = 'I';
  acStack_64[0] = 'N';
  acStack_64[1] = 'E';
  acStack_64[2] = '_';
  acStack_64[3] = 'r';
  acStack_60[0] = 's';
  acStack_60[1] = 'a';
  acStack_60[2] = '_';
  acStack_60[3] = 'p';
  acStack_5c[0] = 'r';
  acStack_5c[1] = 'i';
  acStack_5c[2] = 'v';
  acStack_5c[3] = '_';
  local_54 = 0;
  local_50 = 0;
  local_58[0] = 'd';
  local_58[1] = 'e';
  local_58[2] = 'c';
  local_58[3] = '\0';
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  if (DAT_0001d3f4 == (code *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x6e,0x75,"e_sureware.c",0x38f);
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = RSA_get_ex_data(param_4,DAT_0001d250);
    if (pvVar1 == (void *)0x0) {
      if (DAT_0001d3d0 == 0) {
        DAT_0001d3d0 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001d3d0,0x6e,0x69,"e_sureware.c",0x394);
      return 0;
    }
  }
  if (param_5 == 1) {
    sVar2 = (*DAT_0001d3f4)(local_68,param_1,param_2,&local_6c,param_3,pvVar1,1);
    FUN_00011784(local_68,0x6e,sVar2);
    if (sVar2 == 1) {
      sVar2 = local_6c;
    }
    return sVar2;
  }
  sVar2 = (*DAT_0001d3f4)(local_68,param_1,param_2,&local_6c,param_3,pvVar1,0);
  FUN_00011784(local_68,0x6e,sVar2);
  if (sVar2 != 1) {
    return sVar2;
  }
  f = CRYPTO_malloc(local_6c,"e_sureware.c",0x3ac);
  if (f == (uchar *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x6e,0x41,"e_sureware.c",0x3ae);
    return 1;
  }
  memcpy(f,param_3,local_6c);
  if (param_5 == 3) {
    sVar2 = RSA_padding_check_none(param_3,local_6c,f,param_1,local_6c);
  }
  else if (param_5 == 4) {
    sVar2 = RSA_padding_check_PKCS1_OAEP(param_3,local_6c,f,local_6c,local_6c,(uchar *)0x0,0);
  }
  else {
    if (param_5 != 2) {
      if (DAT_0001d3d0 == 0) {
        DAT_0001d3d0 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001d3d0,0x6e,0x6b,"e_sureware.c",0x3c6);
      sVar2 = 1;
      goto LAB_00014224;
    }
    sVar2 = RSA_padding_check_SSLv23(param_3,local_6c,f,param_1,local_6c);
  }
  if ((int)sVar2 < 0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x6e,0x6a,"e_sureware.c",0x3cb);
  }
LAB_00014224:
  OPENSSL_cleanse(f,local_6c);
  CRYPTO_free(f);
  return sVar2;
}
