// 功能：实现 security_type_bip_to_gmcs：处理相关业务逻辑；按多分支选择处理路径，使用常量 0x100、0x200、0x400，返回处理结果。
// 名称：security_type_bip_to_gmcs
// 地址：0x14be6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 security_type_bip_to_gmcs(undefined4 param_1)

{
  switch(param_1) {
  case 0x20:
    return 0x100;
  case 0x21:
    return 0x200;
  case 0x22:
    return 0x400;
  case 0x23:
    return 0x800;
  default:
    return 0;
  }
}
