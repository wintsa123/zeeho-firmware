// 功能：实现 deserialization：处理相关业务逻辑；调用 network::WMSNotifyP2pDevice::deserialization、std::__cxx11::string::assign，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：deserialization
// 地址：0x16d72
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMSNotifyP2pDevice::deserialization(android::sp<accessory::DeserializationContent>&) */

void network::WMSNotifyP2pDevice::deserialization(sp *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_r1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;

  uVar1 = (**(code **)(*(int *)*in_r1 + 0xc))();
  *(undefined4 *)(param_1 + 4) = uVar1;
  uVar1 = (**(code **)(*(int *)*in_r1 + 0xc))();
  *(undefined4 *)(param_1 + 8) = uVar1;
  iVar2 = (**(code **)(*(int *)*in_r1 + 0x1c))();
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(param_1 + 0xc));
    uVar1 = extraout_r1;
  }
  iVar2 = (**(code **)(*(int *)*in_r1 + 0x1c))((int *)*in_r1,uVar1);
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(param_1 + 0x24));
    uVar1 = extraout_r1_00;
  }
  iVar2 = (**(code **)(*(int *)*in_r1 + 0x1c))((int *)*in_r1,uVar1);
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(param_1 + 0x3c));
    uVar1 = extraout_r1_01;
  }
  iVar2 = (**(code **)(*(int *)*in_r1 + 0x1c))((int *)*in_r1,uVar1);
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(param_1 + 0x54));
    uVar1 = extraout_r1_02;
  }
  iVar2 = (**(code **)(*(int *)*in_r1 + 0x1c))((int *)*in_r1,uVar1);
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(param_1 + 0x6c));
    uVar1 = extraout_r1_03;
  }
  iVar2 = (**(code **)(*(int *)*in_r1 + 0x1c))((int *)*in_r1,uVar1);
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(param_1 + 0x84));
    uVar1 = extraout_r1_04;
  }
  uVar1 = (**(code **)(*(int *)*in_r1 + 0xc))((int *)*in_r1,uVar1);
  *(undefined4 *)(param_1 + 0x9c) = uVar1;
  iVar2 = (**(code **)(*(int *)*in_r1 + 0xc))();
  param_1[0xa0] = (sp)(iVar2 != 0);
  uVar1 = (**(code **)(*(int *)*in_r1 + 0xc))();
  *(undefined4 *)(param_1 + 0xa4) = uVar1;
  uVar1 = (**(code **)(*(int *)*in_r1 + 0xc))();
  *(undefined4 *)(param_1 + 0xa8) = uVar1;
  return;
}
