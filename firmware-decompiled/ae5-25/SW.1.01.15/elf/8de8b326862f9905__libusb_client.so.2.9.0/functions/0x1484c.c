// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、android::defaultServiceManager、android::String16::String16、android::RefBase::incStrong、android::RefBase::decStrong，使用字符串 "UsbManager"，并访问全局量 DAT_00026110，根据条件分支处理。
// 名称：FUN_0001484c
// 地址：0x1484c
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001484c(void)

{
  int *piVar1;
  UsbManagerDeathNotifier *pUVar2;
  code *pcVar3;
  int iVar4;
  int *local_38;
  UsbManagerDeathNotifier *local_34;
  String16 aSStack_30 [4];
  UsbManagerDeathNotifier *local_2c [2];

  pthread_mutex_lock((pthread_mutex_t *)&DAT_00026110);
  if (DAT_00026140 == (UsbManagerDeathNotifier *)0x0) {
    android::defaultServiceManager();
    iVar4 = 0x65;
    local_34 = (UsbManagerDeathNotifier *)0x0;
    do {
      piVar1 = local_38;
      pcVar3 = *(code **)(*local_38 + 0x10);
      android::String16::String16(aSStack_30,"UsbManager");
      (*pcVar3)((sp<android::IBinder> *)local_2c,piVar1,aSStack_30);
      pUVar2 = local_2c[0];
      if (local_2c[0] != (UsbManagerDeathNotifier *)0x0) {
        android::RefBase::incStrong(local_2c[0] + *(int *)(*(int *)local_2c[0] + -0xc));
      }
      if (local_34 != (UsbManagerDeathNotifier *)0x0) {
        android::RefBase::decStrong(local_34 + *(int *)(*(int *)local_34 + -0xc));
      }
      local_34 = pUVar2;
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_2c);
      android::String16::~String16(aSStack_30);
      if (local_34 != (UsbManagerDeathNotifier *)0x0) goto LAB_000148ca;
      __android_log_print(5,"UsbManager","service not published, waiting...");
      usleep(50000);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (local_34 != (UsbManagerDeathNotifier *)0x0) {
LAB_000148ca:
      if (DAT_00026130 == (UsbManagerDeathNotifier *)0x0) {
        pUVar2 = operator_new(0xc);
        usb::UsbManagerDeathNotifier::UsbManagerDeathNotifier(pUVar2);
        android::RefBase::incStrong(pUVar2 + *(int *)(*(int *)pUVar2 + -0xc));
        if (DAT_00026130 != (UsbManagerDeathNotifier *)0x0) {
          android::RefBase::decStrong(DAT_00026130 + *(int *)(*(int *)DAT_00026130 + -0xc));
        }
        DAT_00026130 = pUVar2;
      }
      pUVar2 = local_34;
      pcVar3 = *(code **)(*(int *)local_34 + 0x18);
      local_2c[0] = DAT_00026130;
      if (DAT_00026130 != (UsbManagerDeathNotifier *)0x0) {
        android::RefBase::incStrong(DAT_00026130 + *(int *)(*(int *)DAT_00026130 + -0xc));
      }
      (*pcVar3)(pUVar2,(sp<android::IBinder> *)local_2c,0);
      android::sp<android::IBinder::DeathRecipient>::~sp
                ((sp<android::IBinder::DeathRecipient> *)local_2c);
      usb::IUsbManager::asInterface((sp *)local_2c);
      pUVar2 = local_2c[0];
      if (local_2c[0] != (UsbManagerDeathNotifier *)0x0) {
        android::RefBase::incStrong(local_2c[0] + *(int *)(*(int *)local_2c[0] + -0xc));
      }
      if (DAT_00026140 != (UsbManagerDeathNotifier *)0x0) {
        android::RefBase::decStrong(DAT_00026140 + *(int *)(*(int *)DAT_00026140 + -0xc));
      }
      DAT_00026140 = pUVar2;
      android::sp<usb::IUsbManager>::~sp((sp<usb::IUsbManager> *)local_2c);
    }
    __android_log_print(3,"UsbManager","service [%s] published");
    android::ProcessState::self();
    android::ProcessState::setProcessName((char *)local_2c[0]);
    android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)local_2c);
    android::ProcessState::self();
    android::ProcessState::startThreadPool();
    android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)local_2c);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
    android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_38);
    if (DAT_00026140 == (UsbManagerDeathNotifier *)0x0) {
      __android_log_print(6,"UsbManager",
                          "no accessory service , pls ensure the service[%s] is ready!");
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00026110);
  return &DAT_00026140;
}
