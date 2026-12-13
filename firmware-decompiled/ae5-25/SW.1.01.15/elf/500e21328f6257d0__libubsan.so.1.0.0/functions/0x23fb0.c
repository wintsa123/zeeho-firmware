// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00023fb0
// 地址：0x23fb0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00023fb0(undefined4 *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    FUN_00024434();
    iVar1 = param_1[1];
  }
  else {
    FUN_00023ef0();
    FUN_00024434(param_1);
    if (param_1[1] != 0) goto LAB_00023fc0;
    FUN_00023f5c(param_1);
    iVar1 = param_1[1];
  }
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_common.cc"
                 ,0x51,"((data_.proc_self_maps.mmaped_size)) > ((0))",0,0,0);
  }
LAB_00023fc0:
  if (param_1[2] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_common.cc"
                 ,0x52,"((data_.proc_self_maps.len)) > ((0))",0,0,0);
  }
  param_1[3] = *param_1;
  return param_1;
}
