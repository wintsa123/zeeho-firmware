// 功能：实现 deserialization：处理相关业务逻辑；调用 network::NMSNotifyManagerCommon::deserialization、std::__cxx11::string::assign，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：deserialization
// 地址：0x15266
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMSNotifyManagerCommon::deserialization(android::sp<accessory::DeserializationContent>&)
    */

void network::NMSNotifyManagerCommon::deserialization(sp *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_r1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;

  uVar1 = (**(code **)(*(int *)*in_r1 + 0xc))();
  *(undefined4 *)(param_1 + 4) = uVar1;
  iVar2 = (**(code **)(*(int *)*in_r1 + 0x1c))();
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(param_1 + 8));
    uVar1 = extraout_r1;
  }
  iVar2 = (**(code **)(*(int *)*in_r1 + 0x1c))((int *)*in_r1,uVar1);
  uVar1 = 0;
  if (iVar2 != 0) {
    std::__cxx11::string::assign((char *)(param_1 + 0x20));
    uVar1 = extraout_r1_00;
  }
  uVar1 = (**(code **)(*(int *)*in_r1 + 0xc))((int *)*in_r1,uVar1);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  return;
}
