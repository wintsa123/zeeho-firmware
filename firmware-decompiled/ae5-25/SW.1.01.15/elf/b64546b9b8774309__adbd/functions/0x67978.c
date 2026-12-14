// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000295ac、FUN_0003cd94、FUN_00029488、FUN_00061bd0、FUN_000294e8，使用字符串 "rsa_eay.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00067978
// 地址：0x67978
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00067978(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [8];
  int local_10;
  int local_c;

  local_10 = 0;
  FUN_000295ac(5,9,"rsa_eay.c",0x105);
  if (*(int *)(param_1 + 0x50) == 0) {
    FUN_000295ac(6,9,"rsa_eay.c",0x109);
    FUN_000295ac(9,9,"rsa_eay.c",0x10a);
    local_10 = 1;
    if (*(int *)(param_1 + 0x50) == 0) {
      uVar1 = FUN_0003cd94(param_1,param_3);
      *(undefined4 *)(param_1 + 0x50) = uVar1;
    }
  }
  local_c = *(int *)(param_1 + 0x50);
  if (local_c != 0) {
    FUN_00029488(auStack_18);
    uVar1 = FUN_00061bd0(local_c);
    iVar2 = FUN_000294e8(auStack_18,uVar1);
    if (iVar2 == 0) {
      *param_2 = 1;
    }
    else {
      *param_2 = 0;
      if (*(int *)(param_1 + 0x54) == 0) {
        if (local_10 == 0) {
          FUN_000295ac(6,9,"rsa_eay.c",0x12a);
          FUN_000295ac(9,9,"rsa_eay.c",299);
          local_10 = 1;
        }
        if (*(int *)(param_1 + 0x54) == 0) {
          uVar1 = FUN_0003cd94(param_1,param_3);
          *(undefined4 *)(param_1 + 0x54) = uVar1;
        }
      }
      local_c = *(int *)(param_1 + 0x54);
    }
  }
  if (local_10 == 0) {
    FUN_000295ac(6,9,"rsa_eay.c",0x139);
  }
  else {
    FUN_000295ac(10,9,"rsa_eay.c",0x137);
  }
  return local_c;
}
