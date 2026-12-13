// 功能：功能未能确认；可见函数指针操作。
// 名称：xdr_obj_p
// 地址：0x17560
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_obj_p(XDR *param_1,obj_p *param_2)

{
  bool_t bVar1;

  bVar1 = (*(code *)&LAB_00012b2c)(param_1,param_2,0x40,0x175e5);
  return bVar1;
}
