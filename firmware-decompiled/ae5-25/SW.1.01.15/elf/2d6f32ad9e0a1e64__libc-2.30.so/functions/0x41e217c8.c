// 功能：实现 xdr_netnamestr：处理相关业务逻辑；调用 xdr_string，返回处理结果。
// 名称：xdr_netnamestr
// 地址：0x41e217c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_netnamestr(XDR *param_1,netnamestr *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_string(param_1,param_2,0xff);
  return (uint)(bVar1 != 0);
}
