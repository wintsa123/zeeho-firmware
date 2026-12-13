// 功能：调用 FUN_001809c0 并返回其结果。
// 名称：_M_valptr
// 地址：0x17f734
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_List_node<AlibabaCloud::OSS::CORSRule>::_M_valptr() */

undefined4 __thiscall
std::_List_node<AlibabaCloud::OSS::CORSRule>::_M_valptr
          (_List_node<AlibabaCloud::OSS::CORSRule> *this)

{
  undefined4 uVar1;

  uVar1 = FUN_001809c0(this + 8);
  return uVar1;
}
