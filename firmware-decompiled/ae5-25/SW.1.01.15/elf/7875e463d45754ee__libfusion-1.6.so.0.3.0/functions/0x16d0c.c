// 功能：实现 fusion_shm_pool_reallocate：处理相关业务逻辑；调用 direct_realloc，根据条件分支处理，读写参数对象字段。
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
