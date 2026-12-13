// 功能：功能未能确认；可见对 std::streambuf::setp、std::streambuf::setg 的调用。
// 名称：str
// 地址：0x3929be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::SimpleStreamBuf::str(std::__cxx11::string const&) */

void __thiscall Aws::Utils::Stream::SimpleStreamBuf::str(SimpleStreamBuf *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  code *pcVar5;

  pcVar3 = *(char **)(this + 0x20);
  pcVar4 = pcVar3 + *(int *)(this + 0x24);
  std::streambuf::setp((char *)this,pcVar3);
  std::streambuf::setg((char *)this,pcVar3,pcVar3);
  pcVar5 = *(code **)(*(int *)this + 0x30);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  (*pcVar5)(this,uVar1,uVar2,uVar2,param_1,this,pcVar4);
  return;
}
