// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_0021ffb4
// 地址：0x21ffb4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_0021ffb4(void *param_1,int param_2,void *param_3)

{
  int iVar1;

  iVar1 = param_2 - (int)param_1 >> 5;
  if (0 < iVar1) {
    memmove(param_3,param_1,iVar1 << 5);
  }
  return (void *)(iVar1 * 0x20 + (int)param_3);
}
