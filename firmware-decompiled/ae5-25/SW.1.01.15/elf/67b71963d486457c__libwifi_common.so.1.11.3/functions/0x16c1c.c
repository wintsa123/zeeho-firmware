// 功能：实现 serialization：处理相关业务逻辑；调用 network::WMSNotifyCommon::serialization，读写参数对象字段，返回处理结果。
// 名称：serialization
// 地址：0x16c1c
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMSNotifyCommon::serialization(android::sp<accessory::SerializationContent>&) */

void __thiscall network::WMSNotifyCommon::serialization(WMSNotifyCommon *this,sp *param_1)

{
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 4));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 8));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x20));
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 0x38));
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,this[0x3c]);
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 0x40));
                    /* WARNING: Could not recover jumptable at 0x00016c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x44));
  return;
}
