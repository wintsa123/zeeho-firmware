// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getopt_long、signal、__android_log_print、memset、sigaction，使用字符串 "hb:d:"，并访问全局量 DAT_00043588，根据条件分支处理。
// 名称：FUN_00017a18
// 地址：0x17a18
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00017a18(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  UeventObserver *this;
  int *piVar2;
  __sighandler_t p_Var3;
  BnDeviceManager *this_00;
  void *pvVar4;
  BnVolumeManager *this_01;
  BnUsbManager *this_02;
  char *pcVar5;
  code *pcVar6;
  UeventObserver *local_dc;
  int *local_d8;
  __sighandler_t local_d4;
  BnDeviceManager *local_d0;
  sp asStack_cc [4];
  BnVolumeManager *local_c8;
  sp asStack_c4 [4];
  BnUsbManager *local_c0;
  int *local_bc;
  String16 aSStack_b8 [4];
  _union_1051 local_b4;
  ulong uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_30;

  local_b4.sa_handler = DAT_00043588;
  uStack_b0 = DAT_0004358c;
  uStack_ac = DAT_00043590;
  uStack_a8 = DAT_00043594;
  local_a4 = DAT_00043598;
  uStack_a0 = DAT_0004359c;
  uStack_9c = DAT_000435a0;
  uStack_98 = DAT_000435a4;
  local_94 = DAT_000435a8;
  uStack_90 = DAT_000435ac;
  uStack_8c = DAT_000435b0;
  uStack_88 = DAT_000435b4;
  local_84 = DAT_000435b8;
  uStack_80 = DAT_000435bc;
  uStack_7c = DAT_000435c0;
  uStack_78 = DAT_000435c4;
LAB_00017a5c:
  iVar1 = getopt_long(param_1,param_2,"hb:d:",&local_b4,0);
  if (iVar1 == -1) {
    signal(0xd,(__sighandler_t)0x1);
    if (DAT_000435c8 == 0) {
      __android_log_print(4,"DeviceService","DO NOT reg sigaction");
    }
    else {
      memset(&uStack_b0,0,0x88);
      local_b4.sa_handler = (__sighandler_t)&LAB_000181f4_1;
      local_30 = 4;
      iVar1 = sigaction(0xb,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGSEGV");
      }
      iVar1 = sigaction(2,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGINT");
      }
      iVar1 = sigaction(3,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGQUIT");
      }
      iVar1 = sigaction(6,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGABRT");
      }
      iVar1 = sigaction(7,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGBUS");
      }
      iVar1 = sigaction(4,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGILL");
      }
      iVar1 = sigaction(8,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGFPE");
      }
    }
    __android_log_print(4,"DeviceService","%s","version<2.0.6> starting ...");
    this = operator_new(0x44);
    service_utils::UeventObserver::UeventObserver(this);
    local_dc = this;
    android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
    piVar2 = operator_new(0x10);
    FUN_0001a64a(piVar2,&local_dc);
    local_d8 = piVar2;
    android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    p_Var3 = operator_new(0x48);
    FUN_000198d6(p_Var3,&local_d8);
    local_d4 = p_Var3;
    android::RefBase::incStrong(p_Var3 + *(int *)(*(int *)p_Var3 + -0xc));
    if (local_d4 == (__sighandler_t)0x0) {
      local_b4.sa_handler = local_d4;
    }
    else {
      local_b4.sa_handler = local_d4 + *(int *)(*(int *)local_d4 + -0x38);
      android::RefBase::incStrong
                (local_b4.sa_handler +
                 *(int *)(*(int *)(local_d4 + *(int *)(*(int *)local_d4 + -0x38)) + -0xc));
    }
    this_00 = operator_new(0x60);
    device::BnDeviceManager::BnDeviceManager(this_00,(sp *)&local_b4);
    local_d0 = this_00;
    android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
    android::sp<device::DeviceManagerImplItf>::~sp((sp<device::DeviceManagerImplItf> *)&local_b4);
    pvVar4 = operator_new(0x34);
    FUN_00023166(pvVar4,&local_dc);
    FUN_000183ee(asStack_cc,pvVar4);
    this_01 = operator_new(0x60);
    volume::BnVolumeManager::BnVolumeManager(this_01,asStack_cc);
    local_c8 = this_01;
    android::RefBase::incStrong(this_01 + *(int *)(*(int *)this_01 + -0xc));
    pvVar4 = operator_new(0x80);
    FUN_0001d54a(pvVar4,&local_dc);
    FUN_00018454(asStack_c4,pvVar4);
    this_02 = operator_new(0x8c);
    usb::BnUsbManager::BnUsbManager(this_02,asStack_c4);
    local_c0 = this_02;
    android::RefBase::incStrong(this_02 + *(int *)(*(int *)this_02 + -0xc));
    android::defaultServiceManager();
    piVar2 = local_bc;
    pcVar6 = *(code **)(*local_bc + 0x18);
    android::String16::String16(aSStack_b8,"DeviceManager");
    if (local_d0 == (BnDeviceManager *)0x0) {
      local_b4.sa_handler = (__sighandler_t)local_d0;
    }
    else {
      local_b4.sa_handler = (__sighandler_t)(local_d0 + 4);
      android::RefBase::incStrong
                ((BnDeviceManager *)(local_b4.sa_handler + *(int *)(*(int *)(local_d0 + 4) + -0xc)))
      ;
    }
    iVar1 = (*pcVar6)(piVar2,aSStack_b8,&local_b4,0);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_b4);
    android::String16::~String16(aSStack_b8);
    if (iVar1 < 0) {
      __android_log_print(6,"DeviceService","Add service \"%s\" fail!","DeviceManager");
    }
    piVar2 = local_bc;
    pcVar6 = *(code **)(*local_bc + 0x18);
    android::String16::String16(aSStack_b8,"VolumeManager");
    if (local_c8 == (BnVolumeManager *)0x0) {
      local_b4.sa_handler = (__sighandler_t)local_c8;
    }
    else {
      local_b4.sa_handler = (__sighandler_t)(local_c8 + 4);
      android::RefBase::incStrong
                ((BnVolumeManager *)(local_b4.sa_handler + *(int *)(*(int *)(local_c8 + 4) + -0xc)))
      ;
    }
    iVar1 = (*pcVar6)(piVar2,aSStack_b8,&local_b4,0);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_b4);
    android::String16::~String16(aSStack_b8);
    if (iVar1 < 0) {
      __android_log_print(6,"DeviceService","Add service \"%s\" fail!","VolumeManager");
    }
    pcVar6 = *(code **)(*local_bc + 0x18);
    android::String16::String16(aSStack_b8,"UsbManager");
    if (local_c0 == (BnUsbManager *)0x0) {
      local_b4.sa_handler = (__sighandler_t)local_c0;
    }
    else {
      local_b4.sa_handler = (__sighandler_t)(local_c0 + 4);
      android::RefBase::incStrong
                ((BnUsbManager *)(local_b4.sa_handler + *(int *)(*(int *)(local_c0 + 4) + -0xc)));
    }
    iVar1 = (*pcVar6)(local_bc,aSStack_b8,&local_b4,0);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_b4);
    android::String16::~String16(aSStack_b8);
    if (iVar1 < 0) {
      __android_log_print(6,"DeviceService","Add service \"%s\" fail!","UsbManager");
    }
    __android_log_print(4,"DeviceService","%s","version<2.0.6> started.");
    android::ProcessState::self();
    android::ProcessState::setProcessName((char *)local_b4.sa_handler);
    android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)&local_b4);
    android::ProcessState::self();
    android::ProcessState::startThreadPool();
    android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)&local_b4);
    iVar1 = android::IPCThreadState::self();
    if (iVar1 != 0) {
      android::IPCThreadState::joinThreadPool(SUB41(iVar1,0));
    }
    android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_bc);
    android::sp<usb::BnUsbManager>::~sp((sp<usb::BnUsbManager> *)&local_c0);
    android::sp<usb::UsbManagerImplItf>::~sp((sp<usb::UsbManagerImplItf> *)asStack_c4);
    android::sp<volume::BnVolumeManager>::~sp((sp<volume::BnVolumeManager> *)&local_c8);
    android::sp<volume::VolumeManagerImplItf>::~sp((sp<volume::VolumeManagerImplItf> *)asStack_cc);
    android::sp<device::BnDeviceManager>::~sp((sp<device::BnDeviceManager> *)&local_d0);
    FUN_000183a0(&local_d4);
    FUN_00018386(&local_d8);
    FUN_0001836c(&local_dc);
  }
  else {
    if (iVar1 == 100) {
      iVar1 = atoi(optarg);
      pcVar5 = "Debug level = %d";
      goto LAB_00017aa0;
    }
    if (iVar1 != 0x68) goto code_r0x00017a7a;
    __android_log_print(4,"DeviceService","Usage: %s [-h] [-b <0,1,2,3>]",*param_2);
    __android_log_print(4,"DeviceService","   -h, --help           usage help");
    __android_log_print(4,"DeviceService","   -b, --backtrace      set backtrace level");
    __android_log_print(4,"DeviceService","                          0, do not show backtrace log");
    __android_log_print(4,"DeviceService","                          1, show GLIBC backtrace log");
    __android_log_print(4,"DeviceService",
                        "                          2, show 1 and CallbackStack log");
    __android_log_print(4,"DeviceService","   -d, --debug          set debug level");
    __android_log_print(4,"DeviceService","                          0, do not show any message");
    __android_log_print(4,"DeviceService","                          1, show only errors");
    __android_log_print(4,"DeviceService","                          2, show warnings and errors");
    __android_log_print(4,"DeviceService",
                        "                          3, show info, warnings and errors");
    __android_log_print(4,"DeviceService",
                        "                          4, show debug, info, warning and errors.");
  }
  return 0;
code_r0x00017a7a:
  if (iVar1 == 0x62) {
    iVar1 = atoi(optarg);
    pcVar5 = "Backtrace level = %d";
    DAT_000435c8 = iVar1;
LAB_00017aa0:
    __android_log_print(4,"DeviceService",pcVar5,iVar1);
  }
  goto LAB_00017a5c;
}
