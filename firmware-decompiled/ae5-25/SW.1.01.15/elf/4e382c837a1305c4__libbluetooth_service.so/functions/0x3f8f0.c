// 功能：实现 BTServiceCbk：处理相关业务逻辑；调用 spbt::BtPhoneCallStatus::BTServiceCbk、BTPhone_init、BTPhone_deinit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：BTServiceCbk
// 地址：0x3f8f0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtPhoneCallStatus::BTServiceCbk(int, spbt::_BTAddr*, spbt::BTServiceEvent, void*) */

void spbt::BtPhoneCallStatus::BTServiceCbk
               (int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;

  if (param_4 == 0x101) {
    BTPhone_init(1);
  }
  else if (param_4 == 0x104) {
    BTPhone_deinit();
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003f926. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)(puVar1,param_2,param_3,param_4);
  return;
}
