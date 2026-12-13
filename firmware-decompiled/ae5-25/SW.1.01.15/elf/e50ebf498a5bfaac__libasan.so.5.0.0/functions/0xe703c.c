// 功能：功能未能确认；检查条件 param_1[0xb] != 0。
// 名称：FUN_000e703c
// 地址：0xe703c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e703c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1[0xb] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_common.cc"
                 ,0x43,"((!data_)) != (0)",param_4,0,0);
  }
  FUN_000de300(param_2,*param_1,param_1[1],(param_1[5] & 7) >> 2,(param_1[5] & 3) >> 1,0);
  return;
}
