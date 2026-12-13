// 功能：功能未能确认。
// 名称：fuse_valid_type
// 地址：0xc04e1624
// 组件：Linux
// 反编译器：Ghidra 12.2

bool fuse_valid_type(uint param_1)

{
  return (param_1 & 0xf000) == 0x1000 ||
         ((param_1 & 0xb000) == 0x2000 ||
         ((param_1 & 0xd000) == 0x8000 || (param_1 & 0x7000) == 0x4000));
}
