// 功能：功能未能确认；函数体调用了 FUN_000ed6e4。
// 名称：FUN_000e9ed4
// 地址：0xe9ed4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_000e9ed4(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 0xc) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stoptheworld_linux_libcdep.cc"
                 ,0x202,"((index)) < ((thread_ids_.size()))",0,param_2,0,*(uint *)(param_1 + 0xc),0)
    ;
  }
  return *(undefined8 *)(*(int *)(param_1 + 4) + param_2 * 8);
}
