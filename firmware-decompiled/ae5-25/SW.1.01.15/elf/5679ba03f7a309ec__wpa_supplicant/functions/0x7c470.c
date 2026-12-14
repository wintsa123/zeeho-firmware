// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000b0d70、FUN_000b0e80、FUN_000b0ebe，使用字符串 "IKEV2: Unsupported encr alg %d"，根据条件分支处理。
// 名称：FUN_0007c470
// 地址：0x7c470
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0007c470(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 3) {
    uVar2 = 2;
  }
  else {
    if (param_1 != 0xc) {
      FUN_000204c8(2,"IKEV2: Unsupported encr alg %d",param_1);
      return 0xffffffff;
    }
    uVar2 = 1;
  }
  iVar1 = FUN_000b0d70(uVar2,param_4,param_2,param_3);
  if (iVar1 == 0) {
    FUN_000204c8(3,"IKEV2: Failed to initialize cipher");
  }
  else {
    iVar3 = FUN_000b0e80(iVar1,param_5,param_6,param_7);
    if (-1 < iVar3) {
      FUN_000b0ebe(iVar1);
      return 0;
    }
    FUN_000204c8(3,"IKEV2: Encryption failed");
    FUN_000b0ebe(iVar1);
  }
  return 0xffffffff;
}
