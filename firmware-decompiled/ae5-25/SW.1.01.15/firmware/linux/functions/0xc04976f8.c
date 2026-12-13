// 功能：将调用转交给 dynamic_dname，不传入参数。
// 名称：pipefs_dname
// 地址：0xc04976f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void pipefs_dname(void)

{
  dynamic_dname();
  return;
}
