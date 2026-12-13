// 功能：将调用转交给 PFC_Get_Key_Priv，不传入参数。
// 名称：PFC_Get_Key
// 地址：0x165dc
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

void PFC_Get_Key(void)

{
  PFC_Get_Key_Priv();
  return;
}
