// 功能：将调用转交给 xdr_array。
// 名称：FUN_0001792c
// 地址：0x1792c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void FUN_0001792c(XDR *param_1,u_int *param_2)

{
  xdr_array(param_1,(caddr_t *)(param_2 + 1),param_2,0xffffffff,8,FUN_00017484 + 1);
  return;
}
