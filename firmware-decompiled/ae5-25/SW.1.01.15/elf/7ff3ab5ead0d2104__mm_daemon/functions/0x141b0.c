// 功能：功能未能确认；可见对 Thread、RefBase 的调用。
// 名称：FUN_000141b0
// 地址：0x141b0
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

Thread * FUN_000141b0(Thread *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000141b0_1_00016d78;
  *(undefined ***)(param_1 + 0x90) = &PTR_LAB_000141f4_1_00016dac;
  android::Thread::~Thread(param_1);
  android::RefBase::~RefBase((RefBase *)(param_1 + 0x90));
  return param_1;
}
