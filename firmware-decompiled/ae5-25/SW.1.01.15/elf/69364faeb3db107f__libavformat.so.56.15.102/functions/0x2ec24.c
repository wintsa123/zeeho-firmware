// 功能：实现 avio_rb32：处理相关业务逻辑；调用 avio_rb16，返回处理结果。
// 名称：avio_rb32
// 地址：0x2ec24
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint avio_rb32(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = avio_rb16();
  uVar2 = avio_rb16(param_1);
  return uVar2 | iVar1 << 0x10;
}
