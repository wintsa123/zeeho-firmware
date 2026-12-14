// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e6f10、FUN_000ed68c，使用字符串 "Your application is linked against incompatib…"，根据条件分支处理。
// 名称：FUN_000d0de4
// 地址：0xd0de4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d0de4(void)

{
  if (__asan_rt_version == 0) {
    __asan_rt_version = 1;
  }
  else if (__asan_rt_version != 1) {
    FUN_000e6f10("Your application is linked against incompatible ASan runtimes.\n");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  return;
}
