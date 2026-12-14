// 功能：实现 ipc_munmap：处理相关业务逻辑；调用 getpagesize、munmap，读写参数对象字段。
// 名称：ipc_munmap
// 地址：0x1109e
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

void ipc_munmap(uint param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = getpagesize();
  param_1 = param_1 & iVar1 - 1U;
  munmap((void *)(param_3 - param_1),(iVar1 - 1U) + param_2 + param_1 & -iVar1);
  return;
}
