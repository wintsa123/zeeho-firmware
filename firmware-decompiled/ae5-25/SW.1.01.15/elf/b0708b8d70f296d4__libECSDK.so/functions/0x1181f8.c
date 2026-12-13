// 功能：DeviceManager：读取 AndroidVersion。
// 名称：getAndroidVersion
// 地址：0x1181f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011823e) */
/* WARNING: Removing unreachable block (ram,0x00118250) */
/* CarbitECSDK::DeviceManager::getAndroidVersion(int&) */

undefined4 __thiscall
CarbitECSDK::DeviceManager::getAndroidVersion(DeviceManager *this,int *param_1)

{
  undefined1 local_40 [16];
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  local_40[0] = 0;
  local_30[0] = auStack_28;
  FUN_00117ea4((string *)local_30,"shell getprop ro.build.version.sdk","");
  exeCommand((string *)this,(string *)local_30);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  ecLog(1,4,"ERROR","[DeviceManager]getAndroidVersion: invalid result, %d, %s",0,local_40);
  return 0xfffffffd;
}
