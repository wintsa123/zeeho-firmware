// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001a9198、FUN_001a612c、FUN_001a9238、FUN_0019a704、FUN_001a6144，使用字符串 "Moving trailers state machine from initialize…"，并访问全局量 LAB_001ad9c2，根据条件分支处理。
// 名称：FUN_001ad89c
// 地址：0x1ad89c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001ad89c(int *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  void *__dest;
  size_t __n;
  int iVar2;
  int iVar3;
  code *pcVar4;
  size_t sVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined3 uStack_24;

  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0xe60);
  if (iVar3 == 1) {
    local_2c = 0;
    FUN_001a9198(iVar2,"Moving trailers state machine from initialized to sending.\n");
    *(undefined4 *)(iVar2 + 0xe60) = 2;
    iVar3 = FUN_001a612c();
    *(int *)(iVar2 + 0xe5c) = iVar3;
    if (iVar3 == 0) {
      FUN_001a9238(iVar2,"Unable to allocate trailing headers buffer !");
      return 0x1b;
    }
    *(undefined4 *)(iVar2 + 0xe58) = 0;
    FUN_0019a704(iVar2,1);
    iVar3 = (**(code **)(iVar2 + 0xa68))(&local_2c,*(undefined4 *)(iVar2 + 0xa64));
    FUN_0019a704(iVar2,0);
    if (iVar3 != 0) {
      iVar3 = 0x2a;
      FUN_001a9238(iVar2,"operation aborted by trailing headers callback");
      *param_3 = 0;
LAB_001ad9c2:
      FUN_001a6144(iVar2 + 0xe5c);
      FUN_0019c060(local_2c);
      return iVar3;
    }
    iVar3 = FUN_001a65d8(local_2c,iVar2 + 0xe5c,iVar2);
    if (iVar3 != 0) goto LAB_001ad9c2;
    FUN_001a9198(iVar2,"Successfully compiled trailers.\r\n");
    FUN_0019c060(local_2c);
    iVar3 = *(int *)(iVar2 + 0xe60);
  }
  if (((int)((uint)*(byte *)(iVar2 + 0x564) << 0x19) < 0) && (iVar3 == 0)) {
    param_2 = param_2 - 0xc;
    *(int *)(iVar2 + 0x124) = *(int *)(iVar2 + 0x124) + 10;
LAB_001ad8c8:
    pcVar4 = *(code **)(iVar2 + 0xe24);
    iVar3 = *(int *)(iVar2 + 0xe28);
  }
  else {
    if (iVar3 != 2) goto LAB_001ad8c8;
    pcVar4 = (code *)&UNK_001ad7fd;
    iVar3 = iVar2;
  }
  FUN_0019a704(iVar2,1);
  uVar1 = (*pcVar4)(*(undefined4 *)(iVar2 + 0x124),1,param_2,iVar3);
  FUN_0019a704(iVar2,0);
  if (uVar1 == 0x10000000) {
    FUN_001a9238(iVar2,"operation aborted by callback");
    *param_3 = 0;
    return 0x2a;
  }
  if (uVar1 == 0x10000001) {
    if (*(int *)(param_1[0x9c] + 0x44) << 0x1b < 0) {
      FUN_001a9238(iVar2,"Read callback asked for PAUSE when not supported!");
      return 0x1a;
    }
    *(uint *)(iVar2 + 0x114) = *(uint *)(iVar2 + 0x114) | 0x20;
    if ((int)((uint)*(byte *)(iVar2 + 0x564) << 0x19) < 0) {
      *(int *)(iVar2 + 0x124) = *(int *)(iVar2 + 0x124) + -10;
    }
    *param_3 = 0;
    return 0;
  }
  if (param_2 < uVar1) {
    *param_3 = 0;
    FUN_001a9238(iVar2,"read function returned funny value");
    return 0x1a;
  }
  if ((*(ushort *)(iVar2 + 0x564) & 0x140) != 0x40) goto LAB_001ad912;
  if ((*(ushort *)(iVar2 + 0xa6c) & 0x840) == 0) {
    pcVar6 = "Content-Length: %lld\r\n";
  }
  else {
    pcVar6 = "Content-Length: 0\r\n\r\n";
  }
  pcVar6 = pcVar6 + 0x14;
  if (*(int *)(iVar2 + 0xe60) == 2) {
    sVar5 = 0;
    uVar7 = sVar5;
LAB_001ada02:
    if (*(int *)(*(int *)(iVar2 + 0xe5c) + 8) == *(int *)(iVar2 + 0xe58)) {
      FUN_001a6144(iVar2 + 0xe5c);
      *(undefined4 *)(iVar2 + 0xe60) = 3;
      *(undefined4 *)(iVar2 + 0xa64) = 0;
      *(undefined4 *)(iVar2 + 0xa68) = 0;
      *(byte *)(iVar2 + 0x564) = *(byte *)(iVar2 + 0x564) | 4;
      FUN_001a9198(iVar2,"Signaling end of chunked upload after trailers.\n");
    }
    else if (uVar1 == sVar5) {
LAB_001adaf0:
      *(byte *)(iVar2 + 0x564) = *(byte *)(iVar2 + 0x564) | 4;
      FUN_001a9198(iVar2,"Signaling end of chunked upload via terminating chunk.\n");
    }
    if (uVar7 == 0) goto LAB_001ad912;
  }
  else {
    local_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    sVar5 = FUN_00195738(&local_2c,0xb,"%zx%s",uVar1,pcVar6);
    uVar1 = uVar1 + sVar5;
    __dest = (void *)(*(int *)(iVar2 + 0x124) - sVar5);
    *(void **)(iVar2 + 0x124) = __dest;
    memcpy(__dest,&local_2c,sVar5);
    if (((sVar5 == uVar1) && (*(int *)(iVar2 + 0xa68) != 0)) && (*(int *)(iVar2 + 0xe60) == 0)) {
      *(undefined4 *)(iVar2 + 0xe60) = 1;
      goto LAB_001ad912;
    }
    __n = strlen(pcVar6);
    memcpy((void *)(*(int *)(iVar2 + 0x124) + uVar1),pcVar6,__n);
    if (*(int *)(iVar2 + 0xe60) == 2) {
      uVar7 = 1;
      goto LAB_001ada02;
    }
    uVar7 = (uint)(*(int *)(iVar2 + 0xe60) != 1);
    if (sVar5 != uVar1) {
      uVar7 = 0;
    }
    if (uVar7 != 0) goto LAB_001adaf0;
  }
  sVar5 = strlen(pcVar6);
  uVar1 = uVar1 + sVar5;
LAB_001ad912:
  *param_3 = uVar1;
  return 0;
}
