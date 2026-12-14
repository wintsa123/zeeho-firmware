// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、ERR_get_next_error_library、ERR_put_error、ERR_add_error_data、CRYPTO_lock，使用字符串 "e_sureware.c"，并访问全局量 DAT_0001d3e8，按多分支选择处理路径。
// 名称：FUN_00012dd8
// 地址：0x12dd8
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

void FUN_00012dd8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  size_t len;
  uint local_58;
  char acStack_54 [4];
  char acStack_50 [4];
  char acStack_4c [4];
  undefined1 local_48;
  undefined1 auStack_47 [51];

  local_58._0_1_ = 'E';
  local_58._1_1_ = 'N';
  local_58._2_1_ = 'G';
  local_58._3_1_ = 'I';
  acStack_54[0] = 'N';
  acStack_54[1] = 'E';
  acStack_54[2] = '_';
  acStack_54[3] = 'r';
  acStack_50[0] = 'a';
  acStack_50[1] = 'n';
  acStack_50[2] = 'd';
  acStack_50[3] = '_';
  acStack_4c[0] = 's';
  acStack_4c[1] = 'e';
  acStack_4c[2] = 'e';
  acStack_4c[3] = 'd';
  local_48 = 0;
  memset(auStack_47,0,0x2f);
  if (DAT_0001d3e8 == (code *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x6d,0x75,"e_sureware.c",0x2a1);
    return;
  }
  uVar1 = (*DAT_0001d3e8)(&local_58,param_1,param_2);
  switch(uVar1) {
  case 0:
    goto switchD_00012e48_default;
  case 1:
    return;
  case 0xfffffffb:
    ERR_put_error(0x26,0x6d,0x6a,"e_sureware.c",0x27b);
    break;
  case 0xfffffffc:
    ERR_put_error(0x26,0x6d,0x67,"e_sureware.c",0x278);
    break;
  case 0xfffffffd:
    ERR_put_error(0x26,0x6d,0x68,"e_sureware.c",0x272);
    break;
  case 0xfffffffe:
    ERR_put_error(0x26,0x6d,0x66,"e_sureware.c",0x275);
    break;
  case 0xffffffff:
  default:
switchD_00012e48_default:
    ERR_put_error(0x26,0x6d,0x65,"e_sureware.c",0x27e);
  }
  if (((local_58 & 0xff) != 0) && (ERR_add_error_data(1,&local_58), DAT_0001d3cc != (BIO *)0x0)) {
    CRYPTO_lock(9,0x15,"e_sureware.c",0x286);
    len = strlen((char *)&local_58);
    BIO_write(DAT_0001d3cc,&local_58,len);
    CRYPTO_lock(10,0x15,"e_sureware.c",0x288);
  }
  return;
}
