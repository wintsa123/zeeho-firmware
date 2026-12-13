// 功能：向文件流写入数据 并返回调用结果。
// 名称：FUN_000972ac
// 地址：0x972ac
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_000972ac(void *param_1,size_t param_2,FILE *param_3)

{
  size_t sVar1;

  sVar1 = fwrite(param_1,param_2,1,param_3);
  return sVar1;
}
