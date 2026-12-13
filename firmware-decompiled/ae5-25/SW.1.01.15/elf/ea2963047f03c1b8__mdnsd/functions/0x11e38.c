// 功能：调用 memcmp 逐字节比较两段内存。
// 名称：FUN_00011e38
// 地址：0x11e38
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_00011e38(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;

  iVar1 = memcmp(param_1,param_2,param_3);
  return iVar1 == 0;
}
