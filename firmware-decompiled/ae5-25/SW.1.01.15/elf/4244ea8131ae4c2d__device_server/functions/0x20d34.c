// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::Mutex::lock、__android_log_print、android::Mutex::Autolock::~Autolock、FUN_00020d18，使用字符串 "UsbDetector"，并访问全局量 LAB_00020d8a，根据条件分支处理。
// 名称：FUN_00020d34
// 地址：0x20d34
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020d34(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  Mutex *local_24;
  int iStack_20;

  local_24 = (Mutex *)(param_2 + 0x18);
  puVar4 = param_1;
  iStack_20 = param_3;
  android::Mutex::lock(local_24);
  iVar3 = *(int *)(param_2 + 0x4c);
  iVar2 = 0;
  do {
    if (iVar2 == iVar3) {
      __android_log_print(6,"UsbDetector","Can\'t get usbDevice which ID = %d",param_3,puVar4);
      *param_1 = 0;
LAB_00020d8a:
      android::Mutex::Autolock::~Autolock((Autolock *)&local_24);
      return param_1;
    }
    iVar1 = (**(code **)**(undefined4 **)(*(int *)(param_2 + 0x48) + iVar2 * 4))();
    if (iVar1 == param_3) {
      FUN_00020d18(param_1,*(int *)(param_2 + 0x48) + iVar2 * 4);
      goto LAB_00020d8a;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}
