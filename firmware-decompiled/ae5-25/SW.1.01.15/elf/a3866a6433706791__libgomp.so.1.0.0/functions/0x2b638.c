// 功能：实现 omp_pause_resource_all：处理相关业务逻辑；调用 FUN_0002521c，返回处理结果。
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
