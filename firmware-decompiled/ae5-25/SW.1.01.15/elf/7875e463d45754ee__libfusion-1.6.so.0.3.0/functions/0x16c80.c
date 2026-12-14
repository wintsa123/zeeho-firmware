// 功能：实现 fusion_shm_pool_create：初始化、分配或创建对象并建立所需关联；调用 direct_calloc、direct_messages_warn，使用字符串 "fusion_shm_pool_create"，根据条件分支处理，读写参数对象字段。
// 名称：fusion_shm_pool_create
// 地址：0x16c80
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
fusion_shm_pool_create
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;

  iVar1 = direct_calloc(1,0x48,param_3,param_4,param_4);
  if (iVar1 == 0) {
    direct_messages_warn("fusion_shm_pool_create","fake.c",0x38,"out of memory");
    return 0x192fa3b2;
  }
  *(undefined1 *)(iVar1 + 4) = 0;
  *param_5 = iVar1;
  return 0;
}
