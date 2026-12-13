// 功能：功能未能确认；可见对 AudioThread::join、close 的调用。
// 名称：FUN_000111c8
// 地址：0x111c8
// 组件：as_record
// 反编译器：Ghidra 12.2

AudioThread * FUN_000111c8(AudioThread *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000111c8_1_00022eb8;
  AudioThread::join();
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x78) + 0x28))();
  }
  if (0 < *(int *)(param_1 + 0x74)) {
    close(*(int *)(param_1 + 0x74));
  }
  if (*(void **)(param_1 + 0x70) != (void *)0x0) {
    free(*(void **)(param_1 + 0x70));
  }
  AudioThread::~AudioThread(param_1);
  return param_1;
}
