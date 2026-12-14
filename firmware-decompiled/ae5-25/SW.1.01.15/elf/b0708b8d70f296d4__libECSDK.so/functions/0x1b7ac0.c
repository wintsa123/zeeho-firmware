// 功能：实现 ERR_reason_error_string：输出日志或调试信息；调用 CRYPTO_lock，使用字符串 "err.c"，并访问全局量 DAT_00371218，根据条件分支处理。
// 名称：ERR_reason_error_string
// 地址：0x1b7ac0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * ERR_reason_error_string(ulong e)

{
  int iVar1;
  uint local_18 [3];

  if (DAT_00371218 == (undefined **)0x0) {
    CRYPTO_lock(9,1,"err.c",0x129);
    if (DAT_00371218 == (undefined **)0x0) {
      DAT_00371218 = &PTR_LAB_001b6e7c_1_003183d0;
    }
    CRYPTO_lock(10,1,"err.c",300);
  }
  local_18[0] = e & 0xff000fff;
  iVar1 = (*(code *)DAT_00371218[2])(local_18);
  if ((iVar1 == 0) &&
     (local_18[0] = e & 0xfff, iVar1 = (*(code *)DAT_00371218[2])(local_18), iVar1 == 0)) {
    return (char *)0x0;
  }
  return *(char **)(iVar1 + 4);
}
