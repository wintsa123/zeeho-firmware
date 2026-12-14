// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00029df8、FUN_00020326、memset、memcpy、FUN_00069834，使用字符串 "rsa_oaep.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000694c6
// 地址：0x694c6
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_000694c6(void *param_1,int param_2,void *param_3,size_t param_4,int param_5,
                   undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  bool bVar4;
  size_t local_68;
  undefined1 auStack_58 [20];
  byte abStack_44 [20];
  int local_30;
  void *local_2c;
  int local_28;
  uint local_24;
  void *local_20;
  size_t local_1c;
  size_t local_18;
  int local_14;

  local_18 = 0xffffffff;
  local_20 = (void *)0x0;
  local_24 = 0;
  sVar3 = param_5 - 1;
  if (0x28 < (int)sVar3) {
    local_1c = sVar3 - param_4;
    bVar4 = (int)local_1c < 0;
    local_68 = param_4;
    if (bVar4) {
      local_1c = 0;
      local_68 = sVar3;
    }
    local_24 = (uint)bVar4;
    local_28 = param_5 + -0x15;
    local_20 = (void *)FUN_00029df8(sVar3 + local_28,"rsa_oaep.c",0x7b);
    if (local_20 == (void *)0x0) {
      FUN_00020326(4,0x7a,0x41,"rsa_oaep.c",0x7e);
      return 0xffffffff;
    }
    local_2c = (void *)(local_28 + (int)local_20);
    memset(local_2c,0,local_1c);
    memcpy((void *)(local_1c + (int)local_2c),param_3,local_68);
    local_30 = (int)local_2c + 0x14;
    iVar1 = FUN_00069834(abStack_44,0x14,local_30,local_28);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    for (local_14 = 0; local_14 < 0x14; local_14 = local_14 + 1) {
      abStack_44[local_14] = *(byte *)(local_14 + (int)local_2c) ^ abStack_44[local_14];
    }
    iVar1 = FUN_00069834(local_20,local_28,abStack_44,0x14);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    for (local_14 = 0; local_14 < local_28; local_14 = local_14 + 1) {
      *(byte *)(local_14 + (int)local_20) =
           *(byte *)(local_14 + local_30) ^ *(byte *)(local_14 + (int)local_20);
    }
    uVar2 = FUN_00041f6a();
    FUN_000410a6(param_6,param_7,auStack_58,0,uVar2,0);
    iVar1 = memcmp(local_20,auStack_58,0x14);
    if ((iVar1 == 0) && (local_24 == 0)) {
      for (local_14 = 0x14; (local_14 < local_28 && (*(char *)(local_14 + (int)local_20) == '\0'));
          local_14 = local_14 + 1) {
      }
      if ((local_14 != local_28) && (*(char *)(local_14 + (int)local_20) == '\x01')) {
        local_14 = local_14 + 1;
        local_18 = local_28 - local_14;
        if (param_2 < (int)local_18) {
          FUN_00020326(4,0x7a,0x6d,"rsa_oaep.c",0xa6);
          local_18 = 0xffffffff;
        }
        else {
          memcpy(param_1,(void *)(local_14 + (int)local_20),local_18);
        }
        FUN_0002a054(local_20);
        return local_18;
      }
    }
  }
  FUN_00020326(4,0x7a,0x79,"rsa_oaep.c",0xb3);
  if (local_20 != (void *)0x0) {
    FUN_0002a054(local_20);
  }
  return 0xffffffff;
}
