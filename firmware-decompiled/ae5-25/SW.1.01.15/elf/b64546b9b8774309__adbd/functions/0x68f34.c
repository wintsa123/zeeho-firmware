// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326、memcpy，使用字符串 "rsa_pk1.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00068f34
// 地址：0x68f34
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_00068f34(void *param_1,int param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  char *pcVar2;
  size_t __n;
  char *local_10;
  int local_c;

  if ((param_5 == param_4 + 1) && (*param_3 == '\x02')) {
    param_4 = param_4 + -1;
    local_c = 0;
    local_10 = param_3 + 1;
    while ((local_c < param_4 &&
           (pcVar2 = local_10 + 1, cVar1 = *local_10, local_10 = pcVar2, cVar1 != '\0'))) {
      local_c = local_c + 1;
    }
    if (local_c == param_4) {
      FUN_00020326(4,0x71,0x71,"rsa_pk1.c",0xcc);
      __n = 0xffffffff;
    }
    else if (local_c < 8) {
      FUN_00020326(4,0x71,0x67,"rsa_pk1.c",0xd2);
      __n = 0xffffffff;
    }
    else {
      __n = param_4 - (local_c + 1);
      if (param_2 < (int)__n) {
        FUN_00020326(4,0x71,0x6d,"rsa_pk1.c",0xd9);
        __n = 0xffffffff;
      }
      else {
        memcpy(param_1,local_10,__n);
      }
    }
  }
  else {
    FUN_00020326(4,0x71,0x6b,"rsa_pk1.c",0xbe);
    __n = 0xffffffff;
  }
  return __n;
}
