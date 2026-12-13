// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：GOMP_loop_ull_static_next
// 地址：0x1d160
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

bool GOMP_loop_ull_static_next(void)

{
  int iVar1;

  iVar1 = FUN_0001a758();
  return iVar1 == 0;
}
