// 功能：实现 serialization：处理相关业务逻辑；调用 network::NMSReplyCommon::serialization，读写参数对象字段，返回处理结果。
// 名称：serialization
// 地址：0x16014
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMSReplyCommon::serialization(android::sp<accessory::SerializationContent>&) */

void __thiscall network::NMSReplyCommon::serialization(NMSReplyCommon *this,sp *param_1)

{
  code *pcVar1;

  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 4));
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 8));
  pcVar1 = *(code **)(**(int **)param_1 + 0x10);
  (*pcVar1)(*(int **)param_1,pcVar1,*(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x14));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x18));
                    /* WARNING: Could not recover jumptable at 0x00016050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x30));
  return;
}
