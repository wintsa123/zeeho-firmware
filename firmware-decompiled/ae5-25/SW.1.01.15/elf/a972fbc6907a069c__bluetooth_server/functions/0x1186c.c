// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 spbt::BlueToothIBinderOperationFactory::createOperate、spbt::BlueToothIBinderOperationFactory::getServiceName_abi_cxx11_、__android_log_print、android::defaultServiceManager、android::String16::String16，使用字符串 "BluetoothServer"，根据条件分支…
// 名称：FUN_0001186c
// 地址：0x1186c
// 组件：bluetooth_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001186c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *local_44;
  String16 aSStack_40 [4];
  int *local_3c;
  char *local_38;

  piVar1 = (int *)spbt::BlueToothIBinderOperationFactory::createOperate();
  spbt::BlueToothIBinderOperationFactory::getServiceName_abi_cxx11_();
  __android_log_print(4,"BluetoothServer","%s service is starting.....",local_38);
  __android_log_print(4,"BluetoothServer","ProcessState construct finish");
  android::defaultServiceManager();
  __android_log_print(4,"BluetoothServer","%s service is adding.....",local_38);
  pcVar4 = *(code **)(*local_44 + 0x18);
  android::String16::String16(aSStack_40,local_38);
  local_3c = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  iVar2 = (*pcVar4)(local_44,aSStack_40,(sp<android::IBinder> *)&local_3c,0);
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_3c);
  android::String16::~String16(aSStack_40);
  if (iVar2 == 0) {
    __android_log_print(4,"BluetoothServer","%s service is added",local_38);
    android::ProcessState::self();
    android::ProcessState::startThreadPool();
    android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)&local_3c);
    __android_log_print(4,"BluetoothServer","%s startThreadPool finish",local_38);
    iVar2 = android::IPCThreadState::self();
    if (iVar2 != 0) {
      android::IPCThreadState::joinThreadPool(SUB41(iVar2,0));
    }
    __android_log_print(4,"BluetoothServer","%s service is finish",local_38);
    uVar3 = 0;
  }
  else {
    __android_log_print(6,"BluetoothServer","Adding service %s error",local_38);
    uVar3 = 0xffffffff;
  }
  android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_44);
  std::__cxx11::string::_M_dispose();
  return uVar3;
}
