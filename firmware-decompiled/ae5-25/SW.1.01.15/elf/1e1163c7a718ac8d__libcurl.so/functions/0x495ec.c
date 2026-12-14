// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00020e30、FUN_00023ba0、FUN_0003bd58、FUN_00020dc4、FUN_00023bac，使用字符串 "Moving trailers state machine from initialize…"，并访问全局量 LAB_00049732，根据条件分支处理。
// 名称：FUN_000495ec
// 地址：0x495ec
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000495ec(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  void *__dest;
  size_t __n;
  int iVar2;
  code *pcVar3;
  size_t sVar4;
  char *__s;
  int iVar5;
  uint uVar6;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined3 uStack_24;

  iVar2 = *(int *)(param_1 + 0xb58);
  if (iVar2 == 1) {
    iVar5 = param_1 + 0xb04;
    local_2c = 0;
    FUN_00020e30(param_1,"Moving trailers state machine from initialized to sending.");
    *(undefined4 *)(param_1 + 0xb58) = 2;
    FUN_00023ba0(iVar5,0x10000);
    *(undefined4 *)(param_1 + 0xb00) = 0;
    FUN_0003bd58(param_1,1);
    iVar2 = (**(code **)(param_1 + 0x664))(&local_2c,*(undefined4 *)(param_1 + 0x660));
    FUN_0003bd58(param_1,0);
    if (iVar2 != 0) {
      iVar2 = 0x2a;
      FUN_00020dc4(param_1,"operation aborted by trailing headers callback");
      *param_3 = 0;
LAB_00049732:
      FUN_00023bac(iVar5);
      curl_slist_free_all(local_2c);
      return iVar2;
    }
    iVar2 = FUN_0002e51c(local_2c,iVar5,param_1);
    if (iVar2 != 0) goto LAB_00049732;
    FUN_00020e30(param_1,"Successfully compiled trailers.");
    curl_slist_free_all(local_2c);
    iVar2 = *(int *)(param_1 + 0xb58);
  }
  if ((*(char *)(param_1 + 0x116) < '\0') && (iVar2 == 0)) {
    param_2 = param_2 - 0xc;
    *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 10;
LAB_0004960c:
    pcVar3 = *(code **)(param_1 + 0xac8);
    iVar2 = *(int *)(param_1 + 0xacc);
  }
  else {
    if (iVar2 != 2) goto LAB_0004960c;
    pcVar3 = FUN_00049534 + 1;
    iVar2 = param_1;
  }
  FUN_0003bd58(param_1,1);
  uVar1 = (*pcVar3)(*(undefined4 *)(param_1 + 0x108),1,param_2,iVar2);
  FUN_0003bd58(param_1,0);
  if (uVar1 == 0x10000000) {
    FUN_00020dc4(param_1,"operation aborted by callback");
    *param_3 = 0;
    return 0x2a;
  }
  if (uVar1 == 0x10000001) {
    if ((*(uint *)(*(int *)(*(int *)(param_1 + 0xc) + 0x1b4) + 0x4c) & 0x10) != 0) {
      FUN_00020dc4(param_1,"Read callback asked for PAUSE when not supported");
      return 0x1a;
    }
    *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x20;
    if (*(char *)(param_1 + 0x116) < '\0') {
      *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + -10;
    }
    *param_3 = 0;
    return 0;
  }
  if (param_2 < uVar1) {
    *param_3 = 0;
    FUN_00020dc4(param_1,"read function returned funny value");
    return 0x1a;
  }
  if ((*(ushort *)(param_1 + 0x116) & 0x280) != 0x80) goto LAB_00049656;
  if ((int)((uint)*(byte *)(param_1 + 0xb99) << 0x19) < 0) {
    __s = "\n";
  }
  else if ((int)((uint)*(byte *)(param_1 + 0x673) << 0x1b) < 0) {
    __s = "\n";
  }
  else {
    __s = "\r\n";
  }
  if (*(int *)(param_1 + 0xb58) == 2) {
    sVar4 = 0;
    uVar6 = sVar4;
LAB_00049784:
    iVar2 = FUN_00023c74(param_1 + 0xb04);
    if (iVar2 == *(int *)(param_1 + 0xb00)) {
      FUN_00023bac(param_1 + 0xb04);
      *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) | 4;
      *(undefined4 *)(param_1 + 0xb58) = 3;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x664) = 0;
      FUN_00020e30(param_1,"Signaling end of chunked upload after trailers.");
    }
    else if ((sVar4 == uVar1) && (*(int *)(param_1 + 0xb58) != 1)) {
LAB_00049888:
      *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) | 4;
      FUN_00020e30(param_1,"Signaling end of chunked upload via terminating chunk.");
    }
    if (uVar6 == 0) goto LAB_00049656;
  }
  else {
    local_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    sVar4 = curl_msnprintf(&local_2c,0xb,"%zx%s",uVar1,__s);
    __dest = (void *)(*(int *)(param_1 + 0x108) - sVar4);
    uVar1 = uVar1 + sVar4;
    *(void **)(param_1 + 0x108) = __dest;
    memcpy(__dest,&local_2c,sVar4);
    if (((sVar4 == uVar1) && (*(int *)(param_1 + 0x664) != 0)) && (*(int *)(param_1 + 0xb58) == 0))
    {
      *(undefined4 *)(param_1 + 0xb58) = 1;
      goto LAB_00049656;
    }
    __n = strlen(__s);
    memcpy((void *)(*(int *)(param_1 + 0x108) + uVar1),__s,__n);
    if (*(int *)(param_1 + 0xb58) == 2) {
      uVar6 = 1;
      goto LAB_00049784;
    }
    if ((sVar4 == uVar1) && (*(int *)(param_1 + 0xb58) != 1)) {
      uVar6 = 1;
      goto LAB_00049888;
    }
  }
  sVar4 = strlen(__s);
  uVar1 = uVar1 + sVar4;
LAB_00049656:
  *param_3 = uVar1;
  return 0;
}
