// 功能：实现 uuid_type：处理相关业务逻辑；调用 FUN_00011c18，返回处理结果。
// 名称：uuid_type
// 地址：0x11d38
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

ushort uuid_type(undefined4 param_1)

{
  undefined1 auStack_18 [6];
  ushort local_12;

  FUN_00011c18(param_1,auStack_18);
  return local_12 >> 0xc;
}
