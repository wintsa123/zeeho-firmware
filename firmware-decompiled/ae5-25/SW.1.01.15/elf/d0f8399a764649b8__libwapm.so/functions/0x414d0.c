// 功能：功能未能确认；可见对 pthread_once 的调用。
// 名称：WebRtc_GetCPUFeaturesARM
// 地址：0x414d0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined8 WebRtc_GetCPUFeaturesARM(void)

{
  undefined8 *puVar1;

  puVar1 = (undefined8 *)(_FUN_000414e8 + 0x414da);
  pthread_once((pthread_once_t *)(_FUN_000414e8 + 0x414e2),
               (__init_routine *)(FUN_000414e8 + 0x414dc));
  return *puVar1;
}
