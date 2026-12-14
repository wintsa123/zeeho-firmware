// 功能：Json::StyledWriter::indent：按当前缩进单位 this+0x44 的长度构造临时缩进串并追加到输出缓冲 this+0x28。
// 名称：indent
// 地址：0x7922c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::indent() */

void __thiscall Json::StyledWriter::indent(StyledWriter *this)

{
  undefined1 *local_28 [2];
  undefined1 auStack_20 [20];

  local_28[0] = auStack_20;
  std::__cxx11::string::_M_construct((uint)local_28,(char)*(undefined4 *)(this + 0x44));
  std::__cxx11::string::_M_append((char *)(this + 0x28),(uint)local_28[0]);
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  return;
}
