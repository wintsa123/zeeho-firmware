// 功能：实现 deserialization：处理相关业务逻辑；调用 network::WMSReplyCommon::deserialization，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：deserialization
// 地址：0x17fc2
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMSReplyCommon::deserialization(android::sp<accessory::DeserializationContent>&) */

void __thiscall network::WMSReplyCommon::deserialization(WMSReplyCommon *this,sp *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined8 uVar3;

  uVar1 = (**(code **)(**(int **)param_1 + 0xc))();
  *(undefined4 *)(this + 4) = uVar1;
  uVar1 = (**(code **)(**(int **)param_1 + 0xc))();
  *(undefined4 *)(this + 8) = uVar1;
  uVar3 = (**(code **)(**(int **)param_1 + 0x10))();
  *(undefined8 *)(this + 0x10) = uVar3;
  pcVar2 = (char *)(**(code **)(**(int **)param_1 + 0x1c))();
  if (pcVar2 == (char *)0x0) {
    pcVar2 = *(char **)(this + 0x18);
  }
  std::__cxx11::string::operator=((string *)(this + 0x18),pcVar2);
  pcVar2 = (char *)(**(code **)(**(int **)param_1 + 0x1c))();
  if (pcVar2 == (char *)0x0) {
    pcVar2 = *(char **)(this + 0x30);
  }
  std::__cxx11::string::operator=((string *)(this + 0x30),pcVar2);
  return;
}
