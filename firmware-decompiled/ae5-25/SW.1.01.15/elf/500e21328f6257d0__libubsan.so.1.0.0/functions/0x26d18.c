// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0002a528、size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026d18
// 地址：0x26d18
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_00026d18(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 0xc) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stoptheworld_linux_libcdep.cc"
                 ,0x202,"((index)) < ((thread_ids_.size()))",0,param_2,0,*(uint *)(param_1 + 0xc),0)
    ;
  }
  return *(undefined8 *)(*(int *)(param_1 + 4) + param_2 * 8);
}
