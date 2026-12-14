// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、operator_new、device::DeviceManager::DeviceManager、FUN_0001227c、android::String8::String8，使用字符串 "query device\'s parents for[%s][%s] "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001237c
// 地址：0x1237c
// 组件：device_control
// 反编译器：Ghidra 12.2

void FUN_0001237c(char *param_1)

{
  FILE *param0;
  int *piVar1;
  DeviceManager *this;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  int *local_48;
  undefined4 *local_44;
  String8 aSStack_40 [4];
  String8 aSStack_3c [4];
  int local_38;
  int local_34;

  fprintf(stderr,"query device\'s parents for[%s][%s]\n","block",param_1);
  this = operator_new(0x10);
  device::DeviceManager::DeviceManager(this);
  FUN_0001227c(&local_48,this);
  piVar1 = local_48;
  pcVar5 = *(code **)(*local_48 + 0xc);
  android::String8::String8(aSStack_3c,"block");
  android::String8::String8(aSStack_40,param_1);
  (*pcVar5)((sp<device::DeviceItf> *)&local_44,piVar1,aSStack_3c,aSStack_40);
  android::String8::~String8(aSStack_40);
  android::String8::~String8(aSStack_3c);
  if (local_44 != (undefined4 *)0x0) {
    FUN_00011ff0((sp<device::DeviceItf> *)&local_44);
    pcVar5 = *(code **)(*local_48 + 0x10);
    uVar2 = (**(code **)*local_44)();
    (*pcVar5)(aSStack_3c,local_48,uVar2);
    param0 = stderr;
    if (local_34 == 0) {
      puVar3 = (undefined4 *)(**(code **)*local_44)();
      fprintf(param0,"device [%s] has no parents\n",(char *)*puVar3);
    }
    for (iVar4 = 0; local_34 != iVar4; iVar4 = iVar4 + 1) {
      fputs("--\n",stderr);
      android::sp<device::DeviceItf>::sp
                ((sp<device::DeviceItf> *)aSStack_40,(sp *)(local_38 + iVar4 * 4));
      FUN_00011ff0(aSStack_40);
      android::sp<device::DeviceItf>::~sp((sp<device::DeviceItf> *)aSStack_40);
    }
    android::Vector<android::sp<device::DeviceItf>>::~Vector
              ((Vector<android::sp<device::DeviceItf>> *)aSStack_3c);
  }
  FUN_0001234e(&local_48,0);
  android::sp<device::DeviceItf>::~sp((sp<device::DeviceItf> *)&local_44);
  FUN_00012298(&local_48);
  return;
}
