// 功能：将调用转交给 SOBJ_Get_BD_BitRate，不传入参数。
// 名称：PE_IF_Get_BD_BitRate
// 地址：0x18b3c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void PE_IF_Get_BD_BitRate(void)

{
  SOBJ_Get_BD_BitRate();
  return;
}
