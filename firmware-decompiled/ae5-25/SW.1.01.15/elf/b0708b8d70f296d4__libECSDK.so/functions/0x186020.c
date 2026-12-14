// 功能：实现 ECTimerTest：检查条件或比较数据并返回判断结果；调用 CarbitECSDK::ECTimerTest、operator_new、std::thread::_M_start_thread，操作全局量 DAT_00318120，根据条件分支处理，返回处理结果。
// 名称：ECTimerTest
// 地址：0x186020
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECTimerTest() */

void CarbitECSDK::ECTimerTest(void)

{
  undefined4 *puVar1;
  int *local_14;

  puVar1 = operator_new(4);
  *puVar1 = 0;
  local_14 = operator_new(8);
  *local_14 = (int)&DAT_00318120;
  std::thread::_M_start_thread(puVar1,&local_14,pthread_create);
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))();
  }
  return;
}
