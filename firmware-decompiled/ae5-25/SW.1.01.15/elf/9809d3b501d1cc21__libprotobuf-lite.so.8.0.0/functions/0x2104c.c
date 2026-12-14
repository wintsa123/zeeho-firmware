// 功能：实现 ParsePartialFromZeroCopyStream：解析输入并执行相应处理流程；调用 google::protobuf::MessageLite::ParsePartialFromZeroCopyStream、io::CodedInputStream::Refresh、ParsePartialFromCodedStream、io::CodedInputStream::~CodedInputStream，根据条件分支处理，返回处理结果。
// 名称：ParsePartialFromZeroCopyStream
// 地址：0x2104c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::ParsePartialFromZeroCopyStream(google::protobuf::io::ZeroCopyInputStream*)
    */

undefined1 __thiscall
google::protobuf::MessageLite::ParsePartialFromZeroCopyStream
          (MessageLite *this,ZeroCopyInputStream *param_1)

{
  int iVar1;
  undefined1 uVar2;
  ZeroCopyInputStream *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined2 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_48 = 0;
  local_44 = 0;
  uStack_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_2c = 0;
  local_20 = 0;
  local_30 = 0x7fffffff;
  local_28 = 0x4000000;
  local_24 = 0x2000000;
  local_18 = 0;
  uStack_14 = 0;
  local_1c = io::CodedInputStream::default_recursion_limit_;
  local_4c = param_1;
  io::CodedInputStream::Refresh((CodedInputStream *)&local_4c);
  iVar1 = ParsePartialFromCodedStream(this,(CodedInputStream *)&local_4c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (undefined1)local_34;
  }
  io::CodedInputStream::~CodedInputStream((CodedInputStream *)&local_4c);
  return uVar2;
}
