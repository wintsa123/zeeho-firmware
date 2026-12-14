// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003a7c0、strlen、std::__cxx11::string::_M_create、memcpy、FUN_00019bd0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001cf40
// 地址：0x1cf40
// 组件：as_server
// 反编译器：Ghidra 12.2

char FUN_0001cf40(int param_1)

{
  char cVar1;
  size_t __n;
  int iVar2;
  size_t *psVar3;
  char *__s;
  undefined8 uVar4;
  size_t local_34;
  size_t *local_30;
  size_t local_2c;
  size_t local_28 [4];

  if (*(char *)(param_1 + 0x14c) == '\0') {
    return '\0';
  }
  __s = *(char **)(param_1 + 0x84);
  if (__s == (char *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "checkDuckAndUpdateVolume",0x118,"mActiveTrackName is null\n");
    return '\0';
  }
  local_30 = local_28;
  __n = strlen(__s);
  local_34 = __n;
  if (__n < 0x10) {
    psVar3 = local_28;
    if (__n == 1) {
      local_28[0] = CONCAT31(local_28[0]._1_3_,*__s);
      goto LAB_0001cf7a;
    }
    if (__n == 0) goto LAB_0001cf7a;
  }
  else {
    psVar3 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)&local_34);
    local_28[0] = local_34;
    local_30 = psVar3;
  }
  memcpy(psVar3,__s,__n);
  psVar3 = local_30;
LAB_0001cf7a:
  *(undefined1 *)((int)psVar3 + local_34) = 0;
  local_2c = local_34;
  iVar2 = FUN_00019bd0(param_1 + 0x154,&local_30);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  if ((iVar2 == param_1 + 0x158) || (cVar1 = *(char *)(iVar2 + 0x28), cVar1 == '\0')) {
    return '\0';
  }
  uVar4 = FUN_00038918(param_1 + 0xec,*(undefined4 *)(param_1 + 0x84),100);
  iVar2 = *(int *)(param_1 + 0x150) * (int)uVar4;
  FUN_00038c80(iVar2 / 100,(int)((ulonglong)uVar4 >> 0x20),iVar2 * 0x51eb851f);
  FUN_0001ca9c(param_1);
  return cVar1;
}
