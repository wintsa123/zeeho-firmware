// 功能：逐字节比较两段内存 并返回调用结果。
// 名称：FUN_000294e8
// 地址：0x294e8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000294e8(void *param_1,void *param_2)

{
  int iVar1;

  iVar1 = memcmp(param_1,param_2,8);
  return iVar1;
}
