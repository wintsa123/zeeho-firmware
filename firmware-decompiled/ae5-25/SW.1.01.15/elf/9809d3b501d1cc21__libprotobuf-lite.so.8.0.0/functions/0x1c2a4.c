// 功能：实现 ghtonl：处理相关业务逻辑；调用 google::protobuf::ghtonl，返回处理结果。
// 名称：ghtonl
// 地址：0x1c2a4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ghtonl(unsigned int) */

uint google::protobuf::ghtonl(uint param_1)

{
  return param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
         param_1 >> 0x18;
}
