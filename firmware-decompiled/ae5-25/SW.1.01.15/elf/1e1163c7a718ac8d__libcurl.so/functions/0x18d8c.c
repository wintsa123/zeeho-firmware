// 功能：功能未能确认；可见对 curl_msnprintf、__errno_location 的调用。
// 名称：FUN_00018d8c
// 地址：0x18d8c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00018d8c(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  undefined1 local_28 [4];
  undefined1 auStack_24 [16];

  uVar4 = param_1[0x11];
  curl_msnprintf(auStack_24,0xc,"%d",param_1[2]);
  iVar1 = FUN_00020960(param_1[3],auStack_24,param_1 + 9,param_1 + 8);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0) {
      iVar1 = *piVar2;
    }
    param_1[7] = iVar1;
  }
  pthread_mutex_lock((pthread_mutex_t *)*param_1);
  if (param_1[1] != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)*param_1);
    FUN_00018d3c(param_1);
    (*DAT_00075874)(uVar4);
    return 0;
  }
  if (param_1[6] != -1) {
    local_28[0] = 1;
    sVar3 = send(param_1[6],local_28,1,0x4000);
    if (sVar3 < 0) {
      piVar2 = __errno_location();
      param_1[7] = *piVar2;
    }
  }
  param_1[1] = 1;
  pthread_mutex_unlock((pthread_mutex_t *)*param_1);
  return 0;
}
