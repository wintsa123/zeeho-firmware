// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002c2a0、FUN_00021b0a、FUN_00020326、FUN_0003d720、FUN_000227e2，使用字符串 "evp_pbe.c"，并访问全局量 DAT_000b0ff0，根据条件分支处理。
// 名称：FUN_000217e4
// 地址：0x217e4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000217e4(int param_1,char *param_2,size_t param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  size_t local_84;
  undefined1 auStack_74 [80];
  code *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  uVar1 = FUN_0002c2a0(param_1);
  iVar2 = FUN_00021b0a(0,uVar1,&local_1c,&local_20,&local_24);
  if (iVar2 == 0) {
    FUN_00020326(6,0x74,0x79,"evp_pbe.c",0xa2);
    if (param_1 == 0) {
      FUN_0003d720(auStack_74,&DAT_000b0ff0,0x50);
    }
    else {
      FUN_000227e2(auStack_74,0x50,param_1);
    }
    FUN_00020d7e(2,"TYPE=",auStack_74);
    uVar1 = 0;
  }
  else {
    if (param_2 == (char *)0x0) {
      local_84 = 0;
    }
    else {
      local_84 = param_3;
      if (param_3 == 0xffffffff) {
        local_84 = strlen(param_2);
      }
    }
    if (local_1c == -1) {
      local_14 = 0;
    }
    else {
      uVar1 = FUN_0002c056(local_1c);
      local_14 = FUN_000210d6(uVar1);
      if (local_14 == 0) {
        FUN_00020326(6,0x74,0xa0,"evp_pbe.c",0xb5);
        return 0;
      }
    }
    if (local_20 == -1) {
      local_18 = 0;
    }
    else {
      uVar1 = FUN_0002c056(local_20);
      local_18 = FUN_000210f2(uVar1);
      if (local_18 == 0) {
        FUN_00020326(6,0x74,0xa1,"evp_pbe.c",0xc1);
        return 0;
      }
    }
    iVar2 = (*local_24)(param_5,param_2,local_84,param_4,local_14,local_18,param_6);
    if (iVar2 == 0) {
      FUN_00020326(6,0x74,0x78,"evp_pbe.c",200);
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
