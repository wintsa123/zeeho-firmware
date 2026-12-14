// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ab390、FUN_000b1416、FUN_000b142e、BN_is_zero、BN_is_one，使用字符串 "dragonfly: Unable to get randomness for own s…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ab5fc
// 地址：0xab5fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ab5fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = 100;
  while ((((iVar1 = FUN_000ab390(param_2,param_1), iVar1 == 0 ||
           (iVar1 = FUN_000ab390(param_3,param_1), iVar1 == 0)) ||
          (iVar1 = FUN_000b1416(param_2,param_3,param_4), iVar1 != 0)) ||
         (((iVar1 = FUN_000b142e(param_4,param_1,param_4), iVar1 != 0 ||
           (iVar1 = BN_is_zero(param_4), iVar1 != 0)) || (iVar1 = BN_is_one(param_4), iVar1 != 0))))
        ) {
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      FUN_000204c8(3,"dragonfly: Unable to get randomness for own scalar");
      return 0xffffffff;
    }
  }
  return 0;
}
