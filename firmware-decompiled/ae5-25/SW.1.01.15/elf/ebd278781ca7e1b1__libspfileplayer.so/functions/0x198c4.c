// 功能：SPFilePlayerImpl：读取 FilePlayerService。
// 名称：getFilePlayerService
// 地址：0x198c4
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::getFilePlayerService() */

undefined4 __thiscall spfileplayer::SPFilePlayerImpl::getFilePlayerService(SPFilePlayerImpl *this)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *local_38;
  int *local_34;
  String16 aSStack_30 [4];
  int *local_2c [2];

  if (*(int *)(this + 8) == 0) {
    iVar3 = 0xb;
    android::defaultServiceManager();
    local_34 = (int *)0x0;
    do {
      piVar2 = local_38;
      pcVar1 = *(code **)(*local_38 + 0x10);
      android::String16::String16(aSStack_30,"spfileplayer");
      (*pcVar1)((sp<android::IBinder> *)local_2c,piVar2,aSStack_30);
      piVar2 = local_2c[0];
      if (local_2c[0] != (int *)0x0) {
        android::RefBase::incStrong((void *)(*(int *)(*local_2c[0] + -0xc) + (int)local_2c[0]));
      }
      if (local_34 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*local_34 + -0xc) + (int)local_34));
      }
      local_34 = piVar2;
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_2c);
      android::String16::~String16(aSStack_30);
      if (local_34 != (int *)0x0) break;
      __android_log_print(5,"FilePlayerClient","[%s:%d] %s service is not published, waiting...\n",
                          "getFilePlayerService",0x15b,"spfileplayer");
      usleep(500000);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    spfileplayer::IFilePlayer::asInterface((sp *)local_2c);
    if (local_2c[0] != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_2c[0] + -0xc) + (int)local_2c[0]));
    }
    piVar2 = *(int **)(this + 8);
    if (piVar2 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    }
    *(int **)(this + 8) = local_2c[0];
    android::sp<spfileplayer::IFilePlayer>::~sp((sp<spfileplayer::IFilePlayer> *)local_2c);
    if (*(int *)(this + 8) == 0) {
      __android_log_print(6,"FilePlayerClient","[%s:%d] FilePlayer proxy object is still NULL!\n",
                          "getFilePlayerService",0x166);
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
      android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_38);
      return 0xffffffba;
    }
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
    android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_38);
  }
  return 0;
}
