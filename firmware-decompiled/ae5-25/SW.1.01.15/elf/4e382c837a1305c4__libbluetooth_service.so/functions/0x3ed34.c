// 功能：实现 BTConnectionCbk：中止执行流程或报告断言失败；调用 spbt::BtPhoneCallStatus::BTConnectionCbk、__android_log_print、abort、BTPhone_destroy、BTPhone_create，使用字符串 "[%s %s:%d] AssertNotNull is not successfully.…"，根据条件分支处理，返回处理结果。
// 名称：BTConnectionCbk
// 地址：0x3ed34
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtPhoneCallStatus::BTConnectionCbk(int, spbt::_BTAddr*, spbt::BTProfileType,
   spbt::BTConnState) */

void __thiscall
spbt::BtPhoneCallStatus::BTConnectionCbk
          (BtPhoneCallStatus *this,undefined4 param_1,BTAddr_ *param_2,int param_4,int param_5)

{
  int *piVar1;

  if (param_2 == (BTAddr_ *)0x0) {
    __android_log_print(6,0,"[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothPhoneDataParser/bt_phone.cpp","BTConnectionCbk",0x4cf);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_4 == 0) {
    if (param_5 == 0) {
      BTPhone_destroy(param_2);
    }
    else if (param_5 == 2) {
      BTPhone_create(param_2);
    }
  }
  piVar1 = *(int **)(this + 4);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003ed88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 4))(piVar1,param_1,param_2,param_4);
  return;
}
