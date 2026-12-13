// 功能：将调用转交给 shmem_mknod。
// 名称：shmem_create
// 地址：0xc0471630
// 组件：Linux
// 反编译器：Ghidra 12.2

void shmem_create(undefined4 param_1,undefined4 param_2,uint param_3)

{
  shmem_mknod(param_1,param_2,param_3 | 0x8000,0);
  return;
}
