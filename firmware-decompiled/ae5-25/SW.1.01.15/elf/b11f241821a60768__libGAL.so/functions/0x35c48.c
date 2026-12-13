// 功能：将调用转交给 gcoOS_Allocate，不传入参数。
// 名称：gcoOS_AllocateSharedMemory
// 地址：0x35c48
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_AllocateSharedMemory(void)

{
  gcoOS_Allocate();
  return;
}
