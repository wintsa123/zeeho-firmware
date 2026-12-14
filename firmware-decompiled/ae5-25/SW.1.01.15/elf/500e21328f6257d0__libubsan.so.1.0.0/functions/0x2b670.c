// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Unwind_VRS_Get、FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，返回处理结果。
// 名称：FUN_0002b670
// 地址：0x2b670
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

uint FUN_0002b670(undefined4 param_1)

{
  int iVar1;
  uint local_c [2];

  iVar1 = _Unwind_VRS_Get(param_1,0,0xf,0,local_c);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_unwind_linux_libcdep.cc"
                 ,0x5e,"((res == _UVRSR_OK && \"_Unwind_VRS_Get failed\")) != (0)");
  }
  return local_c[0] & 0xfffffffe;
}
