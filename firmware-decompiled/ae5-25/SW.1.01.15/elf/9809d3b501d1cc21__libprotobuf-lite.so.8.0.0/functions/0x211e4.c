// 功能：实现 ParsePartialFromArray：解析输入并执行相应处理流程；调用 google::protobuf::MessageLite::ParsePartialFromArray、io::CodedInputStream::~CodedInputStream，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ParsePartialFromArray
// 地址：0x211e4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::ParsePartialFromArray(void const*, int) */

undefined1 __thiscall
google::protobuf::MessageLite::ParsePartialFromArray(MessageLite *this,void *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 local_4c;
  void *local_48;
  int local_44;
  int local_40;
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

  local_44 = (int)param_1 + param_2;
  local_4c = 0;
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
  local_48 = param_1;
  local_40 = param_2;
  local_30 = param_2;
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
