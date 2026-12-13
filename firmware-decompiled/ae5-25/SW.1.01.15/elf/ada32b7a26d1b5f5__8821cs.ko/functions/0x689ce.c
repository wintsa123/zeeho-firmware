// 功能：调用 memcmp 逐字节比较两段内存。
// 名称：_rtw_memcmp
// 地址：0x689ce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool _rtw_memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;

  iVar1 = memcmp(param_1,param_2,param_3);
  return iVar1 == 0;
}
