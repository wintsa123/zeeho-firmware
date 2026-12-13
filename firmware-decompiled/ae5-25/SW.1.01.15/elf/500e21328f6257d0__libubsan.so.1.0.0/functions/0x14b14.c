// 功能：功能未能确认；可见调用方 __ubsan_handle_cfi_bad_type。
// 名称：FUN_00014b14
// 地址：0x14b14
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00014b14(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0xa8);
  if (iVar1 == 8) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                 ,0xbf,"((NumArgs != MaxArgs)) != (0)",param_4,0,0);
  }
  iVar2 = iVar1 * 0x10 + 0x28;
  *(int *)(param_1 + 0xa8) = iVar1 + 1;
  *(undefined4 *)(param_1 + iVar2) = 0;
  *(int *)(param_1 + iVar2 + 8) = param_2 + 4;
  return;
}
