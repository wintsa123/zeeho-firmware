// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326、FUN_00027e70、FUN_0002323e、strlen、FUN_00040c02，使用字符串 "p5_crpt.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021c1a
// 地址：0x21c1a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00021c1a(undefined4 param_1,char *param_2,size_t param_3,int *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  size_t local_c4;
  undefined4 local_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [24];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  int local_18;
  int local_14;

  if (((param_4 == (int *)0x0) || (*param_4 != 0x10)) || (param_4[1] == 0)) {
    FUN_00020326(6,0x75,0x72,"p5_crpt.c",0x59);
    uVar3 = 0;
  }
  else {
    local_b4 = *(undefined4 *)(param_4[1] + 8);
    local_1c = (int *)FUN_00027e70(0,&local_b4,*(undefined4 *)param_4[1]);
    if (local_1c == (int *)0x0) {
      FUN_00020326(6,0x75,0x72,"p5_crpt.c",0x5f);
      uVar3 = 0;
    }
    else {
      if (local_1c[1] == 0) {
        local_18 = 1;
      }
      else {
        local_18 = FUN_0002323e(local_1c[1]);
      }
      local_20 = *(undefined4 *)(*local_1c + 8);
      local_24 = *(undefined4 *)*local_1c;
      if (param_2 == (char *)0x0) {
        local_c4 = 0;
      }
      else {
        local_c4 = param_3;
        if (param_3 == 0xffffffff) {
          local_c4 = strlen(param_2);
        }
      }
      FUN_00040c02(auStack_40);
      FUN_00040c6e(auStack_40,param_6,0);
      FUN_00040e52(auStack_40,param_2,local_c4);
      FUN_00040e52(auStack_40,local_20,local_24);
      FUN_00027ed2(local_1c);
      FUN_00040e9c(auStack_40,auStack_80,0);
      local_28 = FUN_000216a8(param_6);
      if (local_28 < 0) {
        uVar3 = 0;
      }
      else {
        for (local_14 = 1; local_14 < local_18; local_14 = local_14 + 1) {
          FUN_00040c6e(auStack_40,param_6,0);
          FUN_00040e52(auStack_40,auStack_80,local_28);
          FUN_00040e9c(auStack_40,auStack_80,0);
        }
        FUN_0004113e(auStack_40);
        iVar1 = FUN_000215fe(param_5);
        if (0x40 < iVar1) {
          FUN_0002977c("p5_crpt.c",0x7a,"EVP_CIPHER_key_length(cipher) <= (int)sizeof(md_tmp)");
        }
        sVar2 = FUN_000215fe(param_5);
        memcpy(auStack_a0,auStack_80,sVar2);
        iVar1 = FUN_000215cc(param_5);
        if (0x10 < iVar1) {
          FUN_0002977c("p5_crpt.c",0x7c,"EVP_CIPHER_iv_length(cipher) <= 16");
        }
        iVar1 = FUN_000215cc(param_5);
        sVar2 = FUN_000215cc(param_5);
        memcpy(auStack_b0,auStack_70 + -iVar1,sVar2);
        FUN_0004126c(param_1,param_5,0,auStack_a0,auStack_b0,param_7);
        FUN_0002b000(auStack_80,0x40);
        FUN_0002b000(auStack_a0,0x20);
        FUN_0002b000(auStack_b0,0x10);
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}
