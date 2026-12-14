// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00047128、FUN_000204c8，使用字符串 "Line %d: invalid cipher \'%s\'."，根据条件分支处理，返回处理结果。
// 名称：FUN_0001bfc0
// 地址：0x1bfc0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001bfc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00047128(param_2);
  if (iVar1 < 0) {
    FUN_000204c8(5,"Line %d: invalid cipher \'%s\'.",param_1,param_2,param_4);
  }
  else {
    if (iVar1 != 0) {
      return iVar1;
    }
    FUN_000204c8(5,"Line %d: no cipher values configured.",param_1);
  }
  return -1;
}
