// 功能：移动可重叠的内存区间（memmove）。
// 名称：FUN_000731c4
// 地址：0x731c4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000731c4(void *param_1,void *param_2,int param_3)

{
  memmove(param_1,param_2,param_3 << 3);
  return;
}
