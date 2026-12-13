// 功能：功能未能确认；函数体调用了 FUN_0002521c。
// 名称：omp_pause_resource_all
// 地址：0x2b638
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int omp_pause_resource_all(void)

{
  int iVar1;

  iVar1 = FUN_0002521c();
  return -(uint)(iVar1 != 0);
}
