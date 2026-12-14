// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00017c9c、__android_log_print、android::Mutex::lock、FUN_000198a8、android::Mutex::Autolock::~Autolock，使用字符串 "NetworkManagerImpl"，并访问全局量 LAB_000199ba，根据条件分支处理。
// 名称：FUN_000198dc
// 地址：0x198dc
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_000198dc(int param_1,string *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int *local_64;
  Mutex *local_60;
  undefined1 auStack_5c [24];
  string asStack_44 [24];
  undefined4 local_2c;

  FUN_00017c9c(auStack_5c,"NetworkManagerImpl","NetworkManagerImpl","deleteLinkDevice",0);
  __android_log_print(4,"NetworkManagerImpl","NetlinkMsgListener Delete link device:[%s]",
                      *(undefined4 *)param_2);
  local_64 = (int *)0x0;
  local_60 = (Mutex *)(*(int *)(param_1 + 4) + 0x14);
  android::Mutex::lock(local_60);
  iVar1 = FUN_000198a8(*(int *)(param_1 + 4) + 0x2c,param_2);
  if (iVar1 < 0) {
LAB_000199ba:
    android::Mutex::Autolock::~Autolock((Autolock *)&local_60);
    if (iVar1 < 0) {
      __android_log_print(6,"NetworkManagerImpl","%s is not in device list, why DelLink?",
                          *(undefined4 *)param_2);
      goto LAB_00019a4c;
    }
    iVar1 = std::__cxx11::string::find((char *)param_2,0x2723c);
    if (iVar1 == -1) goto LAB_00019a04;
LAB_000199d4:
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x10);
    FUN_00018cca(asStack_44,&DAT_00028ded);
    FUN_0001d76c(uVar5,param_2,4,asStack_44);
    std::__cxx11::string::_M_dispose();
  }
  else {
    iVar6 = *(int *)(param_1 + 4);
    iVar2 = FUN_000198a8(iVar6 + 0x2c,param_2);
    if (-1 < iVar2) {
      piVar3 = *(int **)(iVar2 * 0x1c + *(int *)(iVar6 + 0x30) + 0x18);
      if (piVar3 != (int *)0x0) {
        android::RefBase::incStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
      }
      if (local_64 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*local_64 + -0xc) + (int)local_64));
      }
      iVar2 = *(int *)(param_1 + 4);
      local_64 = piVar3;
      std::__cxx11::string::string(asStack_44,param_2);
      local_2c = 0;
      android::SortedVectorImpl::remove((void *)(iVar2 + 0x2c));
      FUN_0001987e(asStack_44);
      goto LAB_000199ba;
    }
    __android_log_assert
              (&DAT_00027238,"NetworkManagerImpl","%s: key not found",
               "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = std::__cxx11::basic_string<char>; VALUE = android::sp<network::NetDevice>]"
              );
    android::Mutex::Autolock::~Autolock((Autolock *)&local_60);
    FUN_00019778(&local_64);
    FUN_00017d80(auStack_5c);
    __cxa_end_cleanup();
LAB_00019a04:
    iVar1 = std::__cxx11::string::find((char *)param_2,0x27241);
    if (iVar1 != -1) goto LAB_000199d4;
  }
  if (local_64 != (int *)0x0) {
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0xc);
    pcVar4 = *(code **)(*piVar3 + 0xc);
    FUN_00019792(asStack_44,&local_64);
    (*pcVar4)(piVar3,asStack_44);
    FUN_00019778(asStack_44);
  }
LAB_00019a4c:
  FUN_00019778(&local_64);
  FUN_00017d80(auStack_5c);
  return;
}
