// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002977c、memcpy、FUN_0004169c，使用字符串 "evp_enc.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00041928
// 地址：0x41928
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_00041928(int *param_1,void *param_2,int *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *local_18;

  if (param_5 < 1) {
    *param_3 = 0;
    uVar2 = (uint)(param_5 == 0);
  }
  else if ((param_1[0x17] & 0x100U) == 0) {
    uVar2 = *(uint *)(*param_1 + 4);
    if (0x20 < uVar2) {
      FUN_0002977c("evp_enc.c",400,"b <= sizeof ctx->final");
    }
    iVar3 = param_1[0x19];
    local_18 = param_2;
    if (iVar3 != 0) {
      memcpy(param_2,param_1 + 0x1b,uVar2);
      local_18 = (void *)(uVar2 + (int)param_2);
    }
    iVar1 = FUN_0004169c(param_1,local_18,param_3,param_4,param_5);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      if ((uVar2 < 2) || (param_1[3] != 0)) {
        param_1[0x19] = 0;
      }
      else {
        *param_3 = *param_3 - uVar2;
        param_1[0x19] = 1;
        memcpy(param_1 + 0x1b,(void *)((int)local_18 + *param_3),uVar2);
      }
      if (iVar3 != 0) {
        *param_3 = uVar2 + *param_3;
      }
      uVar2 = 1;
    }
  }
  else {
    uVar2 = FUN_0004169c(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}
