// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000e716c
// 地址：0xe716c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_000e716c(undefined4 *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    FUN_000e75f0();
    iVar1 = param_1[1];
  }
  else {
    FUN_000e70ac();
    FUN_000e75f0(param_1);
    if (param_1[1] != 0) goto LAB_000e717c;
    FUN_000e7118(param_1);
    iVar1 = param_1[1];
  }
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_common.cc"
                 ,0x51,"((data_.proc_self_maps.mmaped_size)) > ((0))",0,0,0);
  }
LAB_000e717c:
  if (param_1[2] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_common.cc"
                 ,0x52,"((data_.proc_self_maps.len)) > ((0))",0,0,0);
  }
  param_1[3] = *param_1;
  return param_1;
}
