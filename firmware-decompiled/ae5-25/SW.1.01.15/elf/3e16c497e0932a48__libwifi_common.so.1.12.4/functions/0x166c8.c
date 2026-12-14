// 功能：实现 deserialization：处理相关业务逻辑；调用 network::WMSItemCommon::deserialization，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：deserialization
// 地址：0x166c8
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMSItemCommon::deserialization(android::sp<accessory::DeserializationContent>&) */

void __thiscall network::WMSItemCommon::deserialization(WMSItemCommon *this,sp *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined8 uVar4;

  uVar1 = (**(code **)(**(int **)param_1 + 0xc))();
  *(undefined4 *)(this + 4) = uVar1;
  uVar1 = (**(code **)(**(int **)param_1 + 0xc))();
  *(undefined4 *)(this + 8) = uVar1;
  uVar4 = (**(code **)(**(int **)param_1 + 0x10))();
  *(undefined8 *)(this + 0x10) = uVar4;
  pcVar2 = (char *)(**(code **)(**(int **)param_1 + 0x1c))();
  if (pcVar2 == (char *)0x0) {
    pcVar2 = *(char **)(this + 0x18);
  }
  std::__cxx11::string::operator=((string *)(this + 0x18),pcVar2);
  iVar3 = (**(code **)(**(int **)param_1 + 0xc))();
  this[0x30] = (WMSItemCommon)(iVar3 != 0);
  pcVar2 = (char *)(**(code **)(**(int **)param_1 + 0x1c))();
  if (pcVar2 == (char *)0x0) {
    pcVar2 = *(char **)(this + 0x34);
  }
  std::__cxx11::string::operator=((string *)(this + 0x34),pcVar2);
  pcVar2 = (char *)(**(code **)(**(int **)param_1 + 0x1c))();
  if (pcVar2 == (char *)0x0) {
    pcVar2 = *(char **)(this + 0x4c);
  }
  std::__cxx11::string::operator=((string *)(this + 0x4c),pcVar2);
  pcVar2 = (char *)(**(code **)(**(int **)param_1 + 0x1c))();
  if (pcVar2 == (char *)0x0) {
    pcVar2 = *(char **)(this + 100);
  }
  std::__cxx11::string::operator=((string *)(this + 100),pcVar2);
  return;
}
