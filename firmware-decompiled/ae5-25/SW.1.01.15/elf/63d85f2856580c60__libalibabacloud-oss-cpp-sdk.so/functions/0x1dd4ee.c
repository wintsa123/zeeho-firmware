// 功能：构造 Part 对象。
// 名称：Part
// 地址：0x1dd4ee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Part::Part(AlibabaCloud::OSS::Part const&) */

Part * __thiscall AlibabaCloud::OSS::Part::Part(Part *this,Part *param_1)

{
  undefined4 uVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = uVar1;
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  return this;
}
