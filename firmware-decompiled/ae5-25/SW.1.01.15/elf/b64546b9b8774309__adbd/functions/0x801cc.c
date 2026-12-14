// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0003fc74、FUN_000295ac、FUN_0007fee8、FUN_0007fbbc、FUN_000400e2，使用字符串 "x509_lu.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000801cc
// 地址：0x801cc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000801cc(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_28 [8];
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;

  local_14 = FUN_0003fc74();
  FUN_000295ac(9,0xb,"x509_lu.c",0x220);
  local_10 = FUN_0007fee8(*(undefined4 *)(*param_1 + 4),2,param_2,&local_20);
  FUN_000295ac(10,0xb,"x509_lu.c",0x226);
  iVar1 = FUN_0007fbbc(param_1,2,param_2,auStack_28);
  if (iVar1 == 0) {
    FUN_000400e2(local_14);
    local_14 = 0;
  }
  else {
    FUN_0007feb2(auStack_28);
    FUN_000295ac(9,0xb,"x509_lu.c",0x22d);
    local_10 = FUN_0007fee8(*(undefined4 *)(*param_1 + 4),2,param_2,&local_20);
    if (local_10 < 0) {
      FUN_000295ac(10,0xb,"x509_lu.c",0x231);
      FUN_000400e2(local_14);
      local_14 = 0;
    }
    else {
      for (local_c = 0; local_c < local_20; local_c = local_c + 1) {
        local_18 = FUN_00040136(*(undefined4 *)(*param_1 + 4),local_10);
        local_1c = *(int *)(local_18 + 4);
        FUN_0002963a(local_1c + 0xc,1,6,"x509_lu.c",0x23a);
        iVar1 = FUN_0003ffa8(local_14,local_1c);
        if (iVar1 == 0) {
          FUN_000295ac(10,0xb,"x509_lu.c",0x23d);
          FUN_0004451e(local_1c);
          FUN_0004008a(local_14,0x4451f);
          return 0;
        }
        local_10 = local_10 + 1;
      }
      FUN_000295ac(10,0xb,"x509_lu.c",0x243);
    }
  }
  return local_14;
}
