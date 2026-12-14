// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326，使用字符串 "evp_enc.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00041d1e
// 地址：0x41d1e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00041d1e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*param_1 == 0) {
    FUN_00020326(6,0x7c,0x83,"evp_enc.c",0x220);
    iVar1 = 0;
  }
  else if (*(int *)(*param_1 + 0x2c) == 0) {
    FUN_00020326(6,0x7c,0x84,"evp_enc.c",0x225);
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x2c))(param_1,param_2,param_3,param_4);
    if (iVar1 == -1) {
      FUN_00020326(6,0x7c,0x85,"evp_enc.c",0x22b);
      iVar1 = 0;
    }
  }
  return iVar1;
}
