// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、BIO_clear_flags、BUF_MEM_grow_clean、memcpy，使用字符串 "bss_mem.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_001b68f0
// 地址：0x1b68f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t FUN_001b68f0(BIO *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  BUF_MEM *str;
  size_t len;
  size_t sVar2;

  str = param_1->ptr;
  if (param_2 == (void *)0x0) {
    sVar1 = 0xffffffff;
    ERR_put_error(0x20,0x75,0x73,"bss_mem.c",0xb5);
  }
  else if (param_1->flags << 0x16 < 0) {
    sVar1 = 0xffffffff;
    ERR_put_error(0x20,0x75,0x7e,"bss_mem.c",0xba);
  }
  else {
    BIO_clear_flags(param_1,0xf);
    sVar1 = 0;
    if (param_3 != 0) {
      sVar2 = str->length;
      len = sVar2 + param_3;
      sVar1 = BUF_MEM_grow_clean(str,len);
      if (len == sVar1) {
        memcpy(str->data + sVar2,param_2,param_3);
        return param_3;
      }
      sVar1 = 0xffffffff;
    }
  }
  return sVar1;
}
