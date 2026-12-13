// 功能：功能未能确认；可见对 madvise 的调用。
// 名称：FUN_000e5e08
// 地址：0xe5e08
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000e5e08(void *param_1,size_t param_2)

{
  int iVar1;

  iVar1 = madvise(param_1,param_2,0xf);
  return iVar1 == 0;
}
