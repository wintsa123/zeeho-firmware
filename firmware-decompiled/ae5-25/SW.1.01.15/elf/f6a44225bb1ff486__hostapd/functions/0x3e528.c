// 功能：功能未能确认；可见对 strstr、atoi 的调用。
// 名称：FUN_0003e528
// 地址：0x3e528
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e528(int param_1,char *param_2)

{
  undefined2 uVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  void *__ptr;
  int iVar5;
  uint __size;
  undefined2 local_c8;
  undefined2 local_c6;
  undefined1 auStack_c4 [4];
  void *local_c0;
  uint uStack_bc;
  int local_b8;

  if ((int)((uint)*(byte *)(param_1 + 0x868) << 0x1f) < 0) {
    FUN_000337a0(2,"External MGMT TX status process: %s",param_2);
    pcVar2 = strstr(param_2,"stype=");
    uVar1 = 0;
    if (pcVar2 != (char *)0x0) {
      iVar3 = atoi(pcVar2 + 6);
      uVar1 = (undefined2)iVar3;
    }
    pcVar2 = strstr(param_2," ok=");
    iVar3 = 0;
    if (pcVar2 != (char *)0x0) {
      iVar3 = atoi(pcVar2 + 4);
    }
    pcVar2 = strstr(param_2," buf=");
    if (pcVar2 != (char *)0x0) {
      sVar4 = strlen(pcVar2 + 5);
      if ((sVar4 & 1) == 0) {
        __size = sVar4 >> 1;
        __ptr = malloc(__size);
        if ((__ptr != (void *)0x0) && (iVar5 = FUN_00032c2a(pcVar2 + 5,__ptr,__size), -1 < iVar5)) {
          memset(auStack_c4,0,0xa4);
          *(byte *)(param_1 + 0x868) = *(byte *)(param_1 + 0x868) & 0xfe;
          local_c8 = 0;
          local_c6 = uVar1;
          local_c0 = __ptr;
          uStack_bc = __size;
          local_b8 = iVar3;
          FUN_000229e0(param_1,0x10,&local_c8);
          *(byte *)(param_1 + 0x868) = *(byte *)(param_1 + 0x868) | 1;
          free(__ptr);
          return 0;
        }
        free(__ptr);
      }
    }
  }
  return 0xffffffff;
}
