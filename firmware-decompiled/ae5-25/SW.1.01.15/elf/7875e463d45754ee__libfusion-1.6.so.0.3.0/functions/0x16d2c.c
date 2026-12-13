// 功能：功能未能确认；可见对 direct_free 的调用。
// 名称：fusion_shm_pool_deallocate
// 地址：0x16d2c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_shm_pool_deallocate(undefined4 param_1,undefined4 param_2)

{
  direct_free(param_2);
  return 0;
}
