// 功能：功能未能确认；函数体调用了 FUN_0002a528、FUN_000237dc。
// 名称：FUN_00023d74
// 地址：0x23d74
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00023d74(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = param_1[2];
  uVar1 = param_1[3];
  if (uVar3 <= uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_printf.cc"
                 ,0x15c,"((length_)) < ((size()))",0,uVar1,0,uVar3,0);
  }
  FUN_000237dc(uVar1 + *param_1,uVar3 - uVar1,param_2);
  iVar2 = FUN_0001fa78(*param_1 + param_1[3]);
  uVar1 = param_1[3] + iVar2;
  param_1[3] = uVar1;
  if ((uint)param_1[2] <= uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_printf.cc"
                 ,0x162,"((length_)) < ((size()))",0,uVar1,0,param_1[2],0);
  }
  return;
}
