// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，返回处理结果。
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
