// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326、FUN_00041f6a、FUN_000410a6、memset、memcpy，使用字符串 "rsa_oaep.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00069318
// 地址：0x69318
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00069318(undefined1 *param_1,int param_2,void *param_3,size_t param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  byte abStack_38 [20];
  int local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  int local_18;
  int local_14;

  local_18 = param_2 + -1;
  if ((int)param_4 < param_2 + -0x29) {
    if (local_18 < 0x29) {
      FUN_00020326(4,0x79,0x78,"rsa_oaep.c",0x33);
      uVar2 = 0;
    }
    else {
      *param_1 = 0;
      local_1c = param_1 + 1;
      local_20 = param_1 + 0x15;
      uVar2 = FUN_00041f6a();
      FUN_000410a6(param_5,param_6,local_20,0,uVar2,0);
      memset(local_20 + 0x14,0,(local_18 - param_4) - 0x29);
      local_20[(local_18 - param_4) + -0x15] = 1;
      memcpy(local_20 + (local_18 - param_4) + -0x14,param_3,param_4);
      iVar1 = FUN_00040b64(local_1c,0x14);
      if (iVar1 < 1) {
        uVar2 = 0;
      }
      else {
        local_24 = FUN_00029df8(local_18 + -0x14,"rsa_oaep.c",0x48);
        if (local_24 == 0) {
          FUN_00020326(4,0x79,0x41,"rsa_oaep.c",0x4b);
          uVar2 = 0;
        }
        else {
          iVar1 = FUN_00069834(local_24,local_18 + -0x14,local_1c,0x14);
          if (iVar1 < 0) {
            uVar2 = 0;
          }
          else {
            for (local_14 = 0; local_14 < local_18 + -0x14; local_14 = local_14 + 1) {
              local_20[local_14] = *(byte *)(local_14 + local_24) ^ local_20[local_14];
            }
            iVar1 = FUN_00069834(abStack_38,0x14,local_20,local_18 + -0x14);
            if (iVar1 < 0) {
              uVar2 = 0;
            }
            else {
              for (local_14 = 0; local_14 < 0x14; local_14 = local_14 + 1) {
                local_1c[local_14] = abStack_38[local_14] ^ local_1c[local_14];
              }
              FUN_0002a054(local_24);
              uVar2 = 1;
            }
          }
        }
      }
    }
  }
  else {
    FUN_00020326(4,0x79,0x6e,"rsa_oaep.c",0x2c);
    uVar2 = 0;
  }
  return uVar2;
}
