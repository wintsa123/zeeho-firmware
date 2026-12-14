// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "invalid"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_4202cdb8
// 地址：0x4202cdb8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

char * FUN_4202cdb8(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "invalid";
  default:
    return "unknown";
  case 0x28:
    return "begin_struct";
  case 0x29:
    return "end_struct";
  case 0x61:
    return "array";
  case 0x62:
    return "boolean";
  case 100:
    return "double";
  case 0x65:
    return "dict_entry";
  case 0x67:
    return "signature";
  case 0x68:
    return "unix_fd";
  case 0x69:
    return "int32";
  case 0x6e:
    return "int16";
  case 0x6f:
    return "object_path";
  case 0x71:
    return "uint16";
  case 0x72:
    return "struct";
  case 0x73:
    return "string";
  case 0x74:
    return "uint64";
  case 0x75:
    return "uint32";
  case 0x76:
    return "variant";
  case 0x78:
    return "int64";
  case 0x79:
    return "byte";
  case 0x7b:
    return "begin_dict_entry";
  case 0x7d:
    return "end_dict_entry";
  }
}
