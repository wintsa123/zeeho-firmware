// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "Valid"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_42020cb0
// 地址：0x42020cb0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

char * FUN_42020cb0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "Valid";
  case 1:
    return "Unknown typecode";
  case 2:
    return "Missing array element type";
  case 3:
    return "Signature is too long";
  case 4:
    return "Exceeded maximum array recursion";
  case 5:
    return "Exceeded maximum struct recursion";
  case 6:
    return "Struct ended but not started";
  case 7:
    return "Struct started but not ended";
  case 8:
    return "Struct has no fields";
  case 9:
    return "Alignment padding not null";
  case 10:
    return "Boolean is not zero or one";
  case 0xb:
    return "Not enough data";
  case 0xc:
    return "Too much data";
  case 0xd:
    return "Bad byte order";
  case 0xe:
    return "Bad protocol version";
  case 0xf:
    return "Bad message type";
  case 0x10:
    return "Bad serial";
  case 0x11:
    return "Insane fields array length";
  case 0x12:
    return "Insane body length";
  case 0x13:
    return "Message too long";
  case 0x14:
    return "Header field code";
  case 0x15:
    return "Header field has wrong type";
  case 0x16:
    return "Uses local interface";
  case 0x17:
    return "Uses local path";
  case 0x18:
    return "Header field appears twice";
  case 0x19:
    return "Bad destination";
  case 0x1a:
    return "Bad interface";
  case 0x1b:
    return "Bad member";
  case 0x1c:
    return "Bad error name";
  case 0x1d:
    return "Bad sender";
  case 0x1e:
    return "Missing path";
  case 0x1f:
    return "Missing interface";
  case 0x20:
    return "Missing member";
  case 0x21:
    return "Missing error name";
  case 0x22:
    return "Missing reply serial";
  case 0x23:
    return "Length out of bounds";
  case 0x24:
    return "Array length exceeds maximum";
  case 0x25:
    return "Bad path";
  case 0x26:
    return "Signature length out of bounds";
  case 0x27:
    return "Bad utf8 in string";
  case 0x28:
    return "Array length incorrect";
  case 0x29:
    return "Variant signature length out of bounds";
  case 0x2a:
    return "Variant signature bad";
  case 0x2b:
    return "Variant signature empty";
  case 0x2c:
    return "Variant signature specifies multiple values";
  case 0x2d:
    return "Variant signature missing nul";
  case 0x2e:
    return "String missing nul";
  case 0x2f:
    return "Signature missing nul";
  case 0x30:
    return "Exceeded maximum dict entry recursion";
  case 0x31:
    return "Dict entry ended but not started";
  case 0x32:
    return "Dict entry started but not ended";
  case 0x33:
    return "Dict entry has no fields";
  case 0x34:
    return "Dict entry has only one field";
  case 0x35:
    return "Dict entry has too many fields";
  case 0x36:
    return "Dict entry not inside array";
  case 0x37:
    return "Dict key must be basic type";
  default:
    return "Invalid";
  case 0x39:
    return "Variants cannot be used to create a hugely recursive tree of values";
  case 0xfffffffc:
    return "Out of memory";
  case 0xfffffffd:
    return "Unknown reason";
  case 0xfffffffe:
    return "Valid but incomplete";
  case 0xffffffff:
    return "Validity unknown";
  }
}
