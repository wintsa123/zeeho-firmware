// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_00032bde、strchr、strlen、strstr，使用字符串 "External EAPOL TX: %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e774
// 地址：0x3e774
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e774(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  void *__ptr;
  char *__s;
  size_t sVar4;
  uint __size;
  undefined4 uVar5;
  undefined1 auStack_28 [12];

  FUN_000337a0(2,"External EAPOL TX: %s",param_2);
  iVar2 = FUN_00032bde(param_2,auStack_28);
  if (-1 < iVar2) {
    pcVar3 = (char *)(iVar2 + param_2);
    do {
      __s = pcVar3;
      pcVar3 = __s + 1;
    } while (*__s == ' ');
    pcVar3 = strchr(__s,0x20);
    if (pcVar3 == (char *)0x0) {
      sVar4 = strlen(__s);
      uVar5 = 0;
    }
    else {
      sVar4 = (int)pcVar3 - (int)__s;
      pcVar3 = strstr(pcVar3,"encrypt=1");
      uVar5 = 0;
      if (pcVar3 != (char *)0x0) {
        uVar5 = 1;
      }
    }
    if ((sVar4 & 1) == 0) {
      __size = sVar4 >> 1;
      __ptr = malloc(__size);
      if ((__ptr != (void *)0x0) && (iVar2 = FUN_00032c2a(__s,__ptr,__size), -1 < iVar2)) {
        bVar1 = *(byte *)(param_1 + 0x868);
        *(byte *)(param_1 + 0x868) = bVar1 & 0xfd;
        uVar5 = FUN_00021780(param_1,auStack_28,__ptr,__size,uVar5);
        *(byte *)(param_1 + 0x868) = *(byte *)(param_1 + 0x868) & 0xfd | bVar1 & 2;
        free(__ptr);
        return uVar5;
      }
      free(__ptr);
    }
  }
  return 0xffffffff;
}
