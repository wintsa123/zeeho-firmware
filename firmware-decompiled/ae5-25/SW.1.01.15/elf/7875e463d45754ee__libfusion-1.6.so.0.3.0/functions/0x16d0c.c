// 功能：功能未能确认；可见对 direct_realloc 的调用。
// 名称：fusion_shm_pool_reallocate
// 地址：0x16d0c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
fusion_shm_pool_reallocate
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;

  iVar1 = direct_realloc(param_2,param_3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    return 0x192fa3b3;
  }
  *param_5 = iVar1;
  return 0;
}
