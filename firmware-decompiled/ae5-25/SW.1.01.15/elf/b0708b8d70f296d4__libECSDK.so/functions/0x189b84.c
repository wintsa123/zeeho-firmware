// 功能：实现 FileGatherEnd：处理相关业务逻辑；调用 ECSDK_MARKUP::FilePos::FileGatherEnd、std::__cxx11::string::_M_assign，读写参数对象字段，返回处理结果。
// 名称：FileGatherEnd
// 地址：0x189b84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::FilePos::FileGatherEnd(std::__cxx11::string&) */

undefined4 __thiscall ECSDK_MARKUP::FilePos::FileGatherEnd(FilePos *this,string *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 0xd0);
  *(undefined4 *)(this + 0xd0) = 0xffffffff;
  std::__cxx11::string::_M_assign(param_1,(string *)(this + 0xd4));
  *(undefined4 *)(this + 0xd8) = 0;
  **(undefined1 **)(this + 0xd4) = 0;
  return uVar1;
}
