// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00068d4c
// 地址：0x68d4c
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_00068d4c(void *param_1,int param_2,char *param_3,int param_4,int param_5)

{
  size_t __n;
  char *local_10;
  int local_c;

  if ((param_5 == param_4 + 1) && (*param_3 == '\x01')) {
    param_4 = param_4 + -1;
    for (local_c = 0; local_10 = param_3 + 1, local_c < param_4; local_c = local_c + 1) {
      if (*local_10 != -1) {
        if (*local_10 != '\0') {
          FUN_00020326(4,0x70,0x66,"rsa_pk1.c",0x71);
          return 0xffffffff;
        }
        local_10 = param_3 + 2;
        break;
      }
      param_3 = local_10;
    }
    if (local_c == param_4) {
      FUN_00020326(4,0x70,0x71,"rsa_pk1.c",0x7a);
      __n = 0xffffffff;
    }
    else if (local_c < 8) {
      FUN_00020326(4,0x70,0x67,"rsa_pk1.c",0x80);
      __n = 0xffffffff;
    }
    else {
      __n = param_4 - (local_c + 1);
      if (param_2 < (int)__n) {
        FUN_00020326(4,0x70,0x6d,"rsa_pk1.c",0x87);
        __n = 0xffffffff;
      }
      else {
        memcpy(param_1,local_10,__n);
      }
    }
  }
  else {
    FUN_00020326(4,0x70,0x6a,"rsa_pk1.c",100);
    __n = 0xffffffff;
  }
  return __n;
}
