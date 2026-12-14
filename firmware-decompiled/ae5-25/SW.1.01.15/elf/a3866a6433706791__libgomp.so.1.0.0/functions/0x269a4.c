// 功能：实现 omp_get_active_level_：查询、读取或获取所需数据；调用 coprocessor_movefromRt，返回处理结果。
// 名称：omp_get_active_level_
// 地址：0x269a4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 omp_get_active_level_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(undefined4 *)(iVar1 + 0x1c);
}
