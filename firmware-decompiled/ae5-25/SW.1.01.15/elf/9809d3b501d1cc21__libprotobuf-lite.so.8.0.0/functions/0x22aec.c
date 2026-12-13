// 功能：功能未能确认；可见对 ReadStringFallback、std::__cxx11::string::resize 的调用。
// 名称：ReadString
// 地址：0x22aec
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::ReadString(std::__cxx11::string*, int) */

undefined4 __thiscall
google::protobuf::io::CodedInputStream::ReadString
          (CodedInputStream *this,string *param_1,int param_2)

{
  undefined4 uVar1;
  void *__dest;

  if (param_2 < 0) {
    return 0;
  }
  if (*(int *)(this + 8) - *(int *)(this + 4) < param_2) {
    uVar1 = ReadStringFallback(this,param_1,param_2);
    return uVar1;
  }
  std::__cxx11::string::resize((uint)param_1,(char)param_2);
  if (param_2 == 0) {
    return 1;
  }
  __dest = (void *)0x0;
  if (*(int *)(param_1 + 4) != 0) {
    __dest = *(void **)param_1;
  }
  memcpy(__dest,*(void **)(this + 4),param_2);
  *(int *)(this + 4) = *(int *)(this + 4) + param_2;
  return 1;
}
