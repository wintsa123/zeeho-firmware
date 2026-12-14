// 功能：实现 StringPrintf[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::StringPrintf_abi_cxx11_、StringAppendV，读写参数对象字段，返回处理结果。
// 名称：StringPrintf[abi:cxx11]
// 地址：0x1c680
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::StringPrintf[abi:cxx11](char const*, ...) */

protobuf * __thiscall google::protobuf::StringPrintf_abi_cxx11_(protobuf *this,char *param_1,...)

{
  this[8] = (protobuf)0x0;
  *(protobuf **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  StringAppendV(this,param_1);
  return this;
}
