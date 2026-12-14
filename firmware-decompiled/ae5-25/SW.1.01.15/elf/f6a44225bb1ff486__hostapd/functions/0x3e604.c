// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、strstr、atoi、strlen、malloc，使用字符串 "External MGMT RX process: %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003e604
// 地址：0x3e604
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e604(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  void *__ptr;
  int iVar6;
  uint __size;
  void *local_d0;
  uint uStack_cc;
  int local_c8;
  undefined1 auStack_c4 [4];
  int local_c0;
  int local_bc;

  if ((int)((uint)*(byte *)(param_1 + 0x868) << 0x1f) < 0) {
    FUN_000337a0(2,"External MGMT RX process: %s",param_2);
    pcVar1 = strstr(param_2,"freq=");
    iVar2 = 0;
    if (pcVar1 != (char *)0x0) {
      iVar2 = atoi(pcVar1 + 5);
    }
    pcVar1 = strstr(param_2," datarate=");
    iVar3 = 0;
    if (pcVar1 != (char *)0x0) {
      iVar3 = atoi(pcVar1 + 10);
    }
    pcVar1 = strstr(param_2," ssi_signal=");
    iVar4 = 0;
    if (pcVar1 != (char *)0x0) {
      iVar4 = atoi(pcVar1 + 0xc);
    }
    pcVar1 = strstr(param_2," frame=");
    if (pcVar1 != (char *)0x0) {
      sVar5 = strlen(pcVar1 + 7);
      if ((sVar5 & 1) == 0) {
        __size = sVar5 >> 1;
        __ptr = malloc(__size);
        if (__ptr != (void *)0x0) {
          iVar6 = FUN_00032c2a(pcVar1 + 7,__ptr,__size);
          if (-1 < iVar6) {
            memset(auStack_c4,0,0x9c);
            *(byte *)(param_1 + 0x868) = *(byte *)(param_1 + 0x868) & 0xfe;
            local_d0 = __ptr;
            uStack_cc = __size;
            local_c8 = iVar3;
            local_c0 = iVar2;
            local_bc = iVar4;
            FUN_000229e0(param_1,0x12,&local_d0);
            *(byte *)(param_1 + 0x868) = *(byte *)(param_1 + 0x868) | 1;
            free(__ptr);
            return 0;
          }
          free(__ptr);
        }
      }
    }
  }
  return 0xffffffff;
}
