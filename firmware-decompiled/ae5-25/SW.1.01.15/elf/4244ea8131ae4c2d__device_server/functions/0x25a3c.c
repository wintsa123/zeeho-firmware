// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 service_utils::Uevent::findParam、__android_log_print、strcmp、android::String8::String8、android::String8::append，使用字符串 "VolumeDetector"，并访问全局量 LAB_00025b54，按多分支选择处理路径。
// 名称：FUN_00025a3c
// 地址：0x25a3c
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00025a3c(int param_1,int *param_2)

{
  char *pcVar1;
  char *__s1;
  int iVar2;
  String8 *this;
  Mutex *pMVar3;
  int iVar4;
  char *__s1_00;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint local_44c;
  String8 aSStack_448 [4];
  int local_444;
  undefined1 auStack_440 [4];
  undefined4 local_43c;
  String8 aSStack_438 [4];
  Mutex *local_434;
  Mutex *local_430;
  char *local_42c;
  undefined4 local_428;
  undefined1 auStack_424 [1024];

  piVar5 = *(int **)(param_1 + 4);
  __s1_00 = *(char **)((char *)*param_2 + 0x10);
  pcVar1 = (char *)service_utils::Uevent::findParam((char *)*param_2);
  __s1 = (char *)service_utils::Uevent::findParam((char *)*param_2);
  if ((__s1 == (char *)0x0) || (pcVar1 == (char *)0x0)) {
    __android_log_print(3,"VolumeDetector",
                        "No applicable parameter value found, DEVTYPE or DEVNAME\n");
    return;
  }
  iVar2 = strcmp(__s1_00,"block");
  if (iVar2 != 0) {
    return;
  }
  iVar2 = strcmp(__s1,"disk");
  if (iVar2 != 0) {
    return;
  }
  uVar6 = *(uint *)(*param_2 + 0xc);
  android::String8::String8((String8 *)&local_44c,"/sys");
  android::String8::append((char *)&local_44c);
  local_428 = 0;
  memset(auStack_424,0,0x3fc);
  android::String8::String8(aSStack_448);
  switch(uVar6) {
  case 1:
    android::String8::clear();
    android::String8::appendFormat((char *)aSStack_448,"cat %s/removable",local_44c);
    this = (String8 *)&local_42c;
    memset(&local_428,0,0x400);
    android::String8::String8(this,aSStack_448);
    FUN_00023994(this,&local_428);
    android::String8::~String8(this);
    if ((char)local_428 != '1') goto switchD_00025ae4_caseD_2;
    android::String8::clear();
    android::String8::appendFormat
              ((char *)aSStack_448,"echo 1000 > %s",
               "/sys/module/block/parameters/events_dfl_poll_msecs");
    android::String8::String8(this,aSStack_448);
    system(local_42c);
    goto LAB_00025b54;
  case 2:
    goto switchD_00025ae4_caseD_2;
  case 3:
    android::String8::clear();
    this = (String8 *)&local_434;
    android::String8::String8(this);
    android::String8::setTo((char *)this,local_44c);
    android::String8::appendFormat((char *)aSStack_448,"find %s -name rescan",local_434);
    memset(&local_428,0,0x400);
    android::String8::String8((String8 *)&local_42c,aSStack_448);
    FUN_00023994((String8 *)&local_42c,&local_428);
    android::String8::~String8((String8 *)&local_42c);
    if ((char)local_428 != '\0') {
      android::String8::clear();
      FUN_00023a90((String8 *)&local_430,aSStack_448,"echo 1 > ");
      FUN_00023a90((String8 *)&local_42c,(String8 *)&local_430,&local_428);
      android::String8::setTo(aSStack_448);
      android::String8::~String8((String8 *)&local_42c);
      android::String8::~String8((String8 *)&local_430);
      android::String8::String8((String8 *)&local_42c,aSStack_448);
      system(local_42c);
      android::String8::~String8((String8 *)&local_42c);
    }
LAB_00025b54:
    android::String8::~String8(this);
    goto switchD_00025ae4_caseD_2;
  default:
    pcVar1 = "processUevent unhandle action[%d]\n";
    local_44c = uVar6;
    break;
  case 5:
    iVar2 = piVar5[0x2a];
    for (iVar7 = 0; iVar7 != iVar2; iVar7 = iVar7 + 1) {
      FUN_00024c3a((String8 *)&local_42c,piVar5[0x29] + iVar7 * 4);
      iVar4 = FUN_00023b60(local_42c,local_44c,&local_444,auStack_440);
      if (iVar4 != 0) {
        this = (String8 *)&local_43c;
        FUN_0002481c((String8 *)&local_42c);
        android::String8::String8(this,pcVar1);
        android::String8::String8(aSStack_438);
        android::String8::appendFormat((char *)aSStack_438,"/dev/%s",pcVar1);
        local_434 = (Mutex *)(piVar5 + 7);
        android::Mutex::lock(local_434);
        __android_log_print(3,"VolumeDetector","processUevent: volume device add path[%s] name[%s]",
                            local_44c,local_43c);
        pMVar3 = operator_new(0x10);
        FUN_00027ee4(pMVar3,*(int *)(*piVar5 + -0x14) + (int)piVar5);
        local_430 = pMVar3;
        android::RefBase::incStrong(pMVar3 + *(int *)(*(int *)pMVar3 + -0xc));
        FUN_00027f5c(local_430,aSStack_438,this);
        android::String8::clear();
        android::String8::appendFormat((char *)aSStack_448,"blockdev --rereadpt /dev/%s",pcVar1);
        android::String8::String8((String8 *)&local_42c,aSStack_448);
        FUN_00023994((String8 *)&local_42c,&local_428);
        android::String8::~String8((String8 *)&local_42c);
        FUN_00025928(&local_430);
        android::Mutex::Autolock::~Autolock((Autolock *)&local_434);
        android::String8::~String8(aSStack_438);
        goto LAB_00025b54;
      }
      FUN_0002481c((String8 *)&local_42c);
    }
    pcVar1 = "invalidate device add path[%s] ";
    break;
  case 6:
    iVar2 = piVar5[0x2a];
    for (iVar7 = 0; iVar7 != iVar2; iVar7 = iVar7 + 1) {
      FUN_00024c3a((String8 *)&local_42c,piVar5[0x29] + iVar7 * 4);
      iVar4 = FUN_00023b60(local_42c,local_44c,&local_444,auStack_440);
      if (iVar4 != 0) {
        this = (String8 *)&local_434;
        FUN_0002481c((String8 *)&local_42c);
        android::String8::String8(this,(char *)(local_44c + local_444));
        __android_log_print(3,"VolumeDetector",
                            "processUevent: volume device remove path[%s] name[%s]",local_44c,
                            local_434);
        local_430 = (Mutex *)(piVar5 + 1);
        android::Mutex::lock(local_430);
        iVar2 = FUN_0002535e(piVar5 + 0x17,this);
        if (-1 < iVar2) {
          FUN_0002438c(piVar5,this);
          FUN_00025390(piVar5 + 0x17,this);
        }
        android::String8::clear();
        android::String8::appendFormat((char *)aSStack_448,"find /dev -name %s1",local_434);
        memset(&local_428,0,0x400);
        android::String8::String8((String8 *)&local_42c,aSStack_448);
        FUN_00023994((String8 *)&local_42c,&local_428);
        android::String8::~String8((String8 *)&local_42c);
        if ((char)local_428 != '\0') {
          android::String8::clear();
          android::String8::appendFormat((char *)aSStack_448,"rm %s -f",&local_428);
          android::String8::String8((String8 *)&local_42c,aSStack_448);
          system(local_42c);
          android::String8::~String8((String8 *)&local_42c);
        }
        android::Mutex::Autolock::~Autolock((Autolock *)&local_430);
        goto LAB_00025b54;
      }
      FUN_0002481c((String8 *)&local_42c);
    }
    pcVar1 = "invalidate device remove path[%s]";
  }
  __android_log_print(5,"VolumeDetector",pcVar1,local_44c);
switchD_00025ae4_caseD_2:
  android::String8::~String8(aSStack_448);
  android::String8::~String8((String8 *)&local_44c);
  return;
}
