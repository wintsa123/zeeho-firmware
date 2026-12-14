// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326、memset、memcpy，使用字符串 "rsa_none.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_000692b8
// 地址：0x692b8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000692b8(void *param_1,int param_2,void *param_3,size_t param_4)

{
  if (param_2 < (int)param_4) {
    FUN_00020326(4,0x6f,0x6d,"rsa_none.c",0x5a);
    param_2 = -1;
  }
  else {
    memset(param_1,0,param_2 - param_4);
    memcpy((void *)((param_2 - param_4) + (int)param_1),param_3,param_4);
  }
  return param_2;
}
