// 功能：功能未能确认；可见对 pthread_once 的调用。
// 名称：omp_pause_resource
// 地址：0x2b5fc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 omp_pause_resource(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == -2) {
    uVar1 = FUN_0002521c();
    return uVar1;
  }
  if (param_2 < 0) {
    return 0xffffffff;
  }
  pthread_once((pthread_once_t *)&DAT_000423d8,(__init_routine *)&LAB_00027a2c_1);
  uVar1 = 0xffffffff;
  if (param_2 < DAT_000423cc) {
    uVar1 = 0;
  }
  return uVar1;
}
