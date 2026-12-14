// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __android_log_print、android::VectorImpl::clear、android::String8::clear、PropertyClose、PropertyOpen，使用字符串 "<<NULL>>"，并访问全局量 DAT_00043610，根据条件分支处理。
// 名称：FUN_00024838
// 地址：0x24838
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00024838(char *param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int local_d0;
  undefined4 local_bc;
  undefined4 local_b8;
  String8 aSStack_b4 [4];
  char local_b0 [8];
  int *local_a8;
  undefined1 auStack_a4 [128];

  if (param_2 == (char *)0x0) {
    pcVar5 = "<<NULL>>";
  }
  else {
    pcVar5 = param_2;
  }
  __android_log_print(3,"VolumeDetector","Path: %s\n",pcVar5);
  android::VectorImpl::clear();
  android::String8::clear();
  android::String8::clear();
  android::String8::clear();
  if (*(int *)(param_1 + 0x20) != 0) {
    PropertyClose();
    param_1[0x20] = '\0';
    param_1[0x21] = '\0';
    param_1[0x22] = '\0';
    param_1[0x23] = '\0';
  }
  if (param_2 == (char *)0x0) {
    param_2 = DAT_00043610;
  }
  iVar2 = PropertyOpen(param_2,1);
  if (iVar2 != 0) {
    local_a8 = (int *)0x0;
    memset(auStack_a4,0,0x7c);
    PropertyGet(iVar2,DAT_000435f4,&local_a8,0x80);
  }
  android::String8::setTo(param_1);
  __android_log_print(3,"VolumeDetector","%s: %s\n",DAT_000435f4,*(undefined4 *)param_1);
  if (iVar2 != 0) {
    local_a8 = (int *)0x0;
    memset(auStack_a4,0,0x7c);
    PropertyGet(iVar2,DAT_000435ec,&local_a8,0x80);
  }
  android::String8::setTo(param_1 + 4);
  __android_log_print(3,"VolumeDetector","%s: %s\n",DAT_000435ec,*(undefined4 *)(param_1 + 4));
  if (iVar2 != 0) {
    local_a8 = (int *)0x0;
    memset(auStack_a4,0,0x7c);
    PropertyGet(iVar2,DAT_000435f0,&local_a8,0x80);
  }
  android::String8::setTo(param_1 + 8);
  __android_log_print(3,"VolumeDetector","%s: %s\n",DAT_000435f0,*(undefined4 *)(param_1 + 8));
  if (iVar2 == 0) {
    local_d0 = 0;
  }
  else {
    local_a8 = (int *)0x0;
    memset(auStack_a4,0,0x7c);
    iVar3 = PropertyGet(iVar2,DAT_000435f8,&local_a8,0x80);
    if (iVar3 == 0) {
      local_d0 = atoi((char *)&local_a8);
    }
    else {
      local_d0 = 0;
    }
  }
  iVar3 = 0;
  __android_log_print(3,"VolumeDetector","%s: %d\n",DAT_000435f8,local_d0);
  while (iVar3 < local_d0) {
    android::String8::String8((String8 *)&local_bc,DAT_00043608);
    android::String8::String8((String8 *)&local_b8);
    iVar3 = iVar3 + 1;
    local_b0[0] = '\0';
    local_b0[1] = '\0';
    local_b0[2] = '\0';
    local_b0[3] = '\0';
    local_b0[4] = '\0';
    local_b0[5] = '\0';
    local_b0[6] = '\0';
    local_b0[7] = '\0';
    snprintf(local_b0,8,"%d",iVar3);
    FUN_00023a90(aSStack_b4,(String8 *)&local_bc,local_b0);
    FUN_00023a90((String8 *)&local_a8,aSStack_b4,"Regex");
    android::String8::setTo((String8 *)&local_bc);
    android::String8::~String8((String8 *)&local_a8);
    android::String8::~String8(aSStack_b4);
    if (iVar2 != 0) {
      local_a8 = (int *)0x0;
      memset(auStack_a4,0,0x7c);
      PropertyGet(iVar2,local_bc,(String8 *)&local_a8,0x80);
    }
    android::String8::setTo((char *)&local_b8);
    __android_log_print(3,"VolumeDetector","%s: %s\n",local_bc,local_b8);
    uVar1 = local_b8;
    piVar4 = operator_new(0x30);
    FUN_00023abc(piVar4,uVar1);
    local_a8 = piVar4;
    android::RefBase::incStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
    android::VectorImpl::add(param_1 + 0xc);
    FUN_0002481c((String8 *)&local_a8);
    android::String8::~String8((String8 *)&local_b8);
    android::String8::~String8((String8 *)&local_bc);
  }
  *(int *)(param_1 + 0x20) = iVar2;
  return;
}
