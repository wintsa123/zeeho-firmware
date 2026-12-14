// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getrlimit、VectorShiftRight、FUN_000ed6e4，使用字符串 "__rlimit_resource"，根据条件分支处理，返回处理结果。
// 名称：FUN_000e5c88
// 地址：0xe5c88
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

rlim_t FUN_000e5c88(__rlimit_resource_t param_1)

{
  int iVar1;
  undefined4 extraout_r3;
  undefined8 uVar2;
  rlimit local_10;

  iVar1 = getrlimit(param_1,&local_10);
  if (iVar1 != 0) {
    uVar2 = VectorShiftRight(CONCAT44(iVar1,iVar1),0x20);
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix_libcdep.cc"
                 ,0x5a,"((0)) == ((getrlimit(res, &rlim)))",extraout_r3,0,uVar2);
  }
  return local_10.rlim_cur;
}
