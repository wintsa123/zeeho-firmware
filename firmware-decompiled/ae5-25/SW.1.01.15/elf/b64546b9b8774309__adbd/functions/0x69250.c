// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326、memcpy，使用字符串 "rsa_none.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00069250
// 地址：0x69250
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00069250(void *param_1,int param_2,void *param_3,size_t param_4)

{
  undefined4 uVar1;

  if (param_2 < (int)param_4) {
    FUN_00020326(4,0x6b,0x6e,"rsa_none.c",0x46);
    uVar1 = 0;
  }
  else if ((int)param_4 < param_2) {
    FUN_00020326(4,0x6b,0x7a,"rsa_none.c",0x4c);
    uVar1 = 0;
  }
  else {
    memcpy(param_1,param_3,param_4);
    uVar1 = 1;
  }
  return uVar1;
}
