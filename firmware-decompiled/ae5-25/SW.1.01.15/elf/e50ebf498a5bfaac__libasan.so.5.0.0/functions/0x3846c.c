// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、FUN_000e79b0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003846c
// 地址：0x3846c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_0003846c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_descriptions.cc"
                 ,0xae,"((id)) != (0)",param_4,0,0);
  }
  FUN_000e79b0();
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_descriptions.cc"
                 ,0xb0,"((res.trace)) != (0)",0,0,0);
  }
  return param_1;
}
