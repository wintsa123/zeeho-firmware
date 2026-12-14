// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 IPC_CMA_Initialize、IPC_RegFunc、pthread_create、__android_log_print、perror，使用字符串 "PfcDispServer"，并访问全局量 LAB_0001114c_1，根据条件分支处理。
// 名称：FUN_00010d90
// 地址：0x10d90
// 组件：pfc_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00010d90(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  PlatformControl *this;
  DispControl *this_00;
  undefined4 uVar4;
  code *pcVar5;
  int *local_2c;
  String16 aSStack_28 [4];
  DispControl *local_24;

  iVar2 = IPC_CMA_Initialize();
  if (iVar2 == 0) {
    iVar2 = IPC_RegFunc(8,IPC_REQ_CMA_Handler);
    if (iVar2 == 0) {
      iVar2 = pthread_create((pthread_t *)&local_24,(pthread_attr_t *)0x0,
                             (__start_routine *)&LAB_0001114c_1,(void *)0x4);
      if (iVar2 != 0) {
        __android_log_print(6,"PfcDispServer","[%s:%d] pthread ret = 0x%x handle = 0x%x",
                            "CMA_IPC_Init",0x4e,iVar2,local_24);
        perror("pthread_create");
      }
    }
    else {
      __android_log_print(6,"PfcDispServer","[%s:%d] IP_RegFunc(%d) failed: %d\n","CMA_IPC_Init",
                          0x47,8,iVar2);
    }
  }
  else {
    __android_log_print(6,"PfcDispServer","[%s:%d] IPC_CMA_Initialize() failed\n","CMA_IPC_Init",
                        0x41);
  }
  iVar2 = 100;
  __android_log_print(4,"PfcDispServer","PFC/Display services are starting.....");
  android::defaultServiceManager();
  do {
    iVar3 = IPC_ServerIsReady(4);
    if (iVar3 == 0) {
      __android_log_print(4,"PfcDispServer","Wait RPC server ready! (sdCountDown=%d)\n",iVar2);
      __android_log_print(4,"PfcDispServer","%s service is adding.....","spplfctrl");
      piVar1 = local_2c;
      pcVar5 = *(code **)(*local_2c + 0x18);
      android::String16::String16(aSStack_28,"spplfctrl");
      this = operator_new(0x50);
      spplfctrl::PlatformControl::PlatformControl(this);
      local_24 = (DispControl *)(this + 4);
      android::RefBase::incStrong
                ((PlatformControl *)(local_24 + *(int *)(*(int *)(this + 4) + -0xc)));
      (*pcVar5)(piVar1,aSStack_28,(sp<android::IBinder> *)&local_24,0);
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_24);
      android::String16::~String16(aSStack_28);
      __android_log_print(4,"PfcDispServer","%s service is added","spplfctrl");
      __android_log_print(4,"PfcDispServer","%s service is adding.....","dispctrl");
      pcVar5 = *(code **)(*local_2c + 0x18);
      android::String16::String16(aSStack_28,"dispctrl");
      this_00 = operator_new(0x18);
      dispctrl::DispControl::DispControl(this_00);
      local_24 = this_00 + 4;
      android::RefBase::incStrong(local_24 + *(int *)(*(int *)(this_00 + 4) + -0xc));
      (*pcVar5)(local_2c,aSStack_28,(sp<android::IBinder> *)&local_24,0);
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_24);
      android::String16::~String16(aSStack_28);
      __android_log_print(4,"PfcDispServer","%s service is added","dispctrl");
      android::ProcessState::self();
      android::ProcessState::startThreadPool();
      android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)&local_24);
      __android_log_print(4,"PfcDispServer","PFC/Display startThreadPool finish");
      iVar2 = android::IPCThreadState::self();
      if (iVar2 == 0) {
        __android_log_print(6,"PfcDispServer","PFC/Display IPCThreadState::self() is NULL!\n");
        uVar4 = 0xffffffff;
      }
      else {
        android::IPCThreadState::joinThreadPool(SUB41(iVar2,0));
        __android_log_print(4,"PfcDispServer","PFC/Display services are finish");
        uVar4 = 0;
      }
      goto LAB_00010fa6;
    }
    usleep(10000);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  __android_log_print(5,"PfcDispServer","TIMEOUT!!! Wait RPC server ready over %d ms\n",1000);
  uVar4 = 0xfffffffe;
LAB_00010fa6:
  android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_2c);
  return uVar4;
}
