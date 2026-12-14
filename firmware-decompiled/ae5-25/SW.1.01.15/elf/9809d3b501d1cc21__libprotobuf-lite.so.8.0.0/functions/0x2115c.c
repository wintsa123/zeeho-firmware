// 功能：实现 ParsePartialFromString：解析输入并执行相应处理流程；调用 google::protobuf::MessageLite::ParsePartialFromString、io::CodedInputStream::~CodedInputStream，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ParsePartialFromString
// 地址：0x2115c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::ParsePartialFromString(std::__cxx11::string const&) */

undefined1 __thiscall
google::protobuf::MessageLite::ParsePartialFromString(MessageLite *this,string *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 local_4c;
  int iStack_48;
  int local_44;
  int iStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined2 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iStack_48 = *(int *)param_1;
  iStack_40 = *(int *)(param_1 + 4);
  local_4c = 0;
  local_44 = iStack_48 + iStack_40;
  local_3c = 0;
  uStack_38 = 0;
  local_34 = 0;
  local_2c = 0;
  local_20 = 0;
  local_28 = 0x4000000;
  uStack_24 = 0x2000000;
  local_18 = 0;
  local_1c = io::CodedInputStream::default_recursion_limit_;
  local_14 = 0;
  local_30 = iStack_40;
  (**(code **)(*(int *)this + 0x10))();
  iVar2 = (**(code **)(*(int *)this + 0x20))(this,(CodedInputStream *)&local_4c);
  if (iVar2 == 0) {
    io::CodedInputStream::~CodedInputStream((CodedInputStream *)&local_4c);
    return 0;
  }
  uVar1 = (undefined1)local_34;
  io::CodedInputStream::~CodedInputStream((CodedInputStream *)&local_4c);
  return uVar1;
}
