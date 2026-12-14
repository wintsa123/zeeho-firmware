// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326、memset、memcpy，使用字符串 "rsa_x931.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00069860
// 地址：0x69860
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00069860(undefined1 *param_1,int param_2,void *param_3,size_t param_4)

{
  undefined4 uVar1;
  undefined1 *local_c;

  param_2 = param_2 - param_4;
  if (param_2 + -2 < 0) {
    FUN_00020326(4,0x7f,0x6e,"rsa_x931.c",0x50);
    uVar1 = 0xffffffff;
  }
  else {
    if (param_2 == 2) {
      *param_1 = 0x6a;
    }
    else {
      local_c = param_1 + 1;
      *param_1 = 0x6b;
      if (1 < param_2 + -2) {
        memset(local_c,0xbb,param_2 - 3);
        local_c = local_c + param_2 + -3;
      }
      *local_c = 0xba;
      param_1 = local_c;
    }
    local_c = param_1 + 1;
    memcpy(local_c,param_3,param_4);
    local_c[param_4] = 0xcc;
    uVar1 = 1;
  }
  return uVar1;
}
