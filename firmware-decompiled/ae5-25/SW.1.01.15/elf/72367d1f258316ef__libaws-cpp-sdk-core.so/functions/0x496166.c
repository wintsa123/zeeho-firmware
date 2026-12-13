// 功能：逐字节比较两段内存 并返回调用结果。
// 名称：FUN_00496166
// 地址：0x496166
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00496166(void *param_1,void *param_2)

{
  int iVar1;

  iVar1 = memcmp(param_1,param_2,0x14);
  return iVar1;
}
