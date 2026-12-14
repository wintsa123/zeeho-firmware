// 功能：实现 WebRtc_GetCPUFeaturesARM：查询、读取或获取所需数据；调用 pthread_once，返回处理结果。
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
