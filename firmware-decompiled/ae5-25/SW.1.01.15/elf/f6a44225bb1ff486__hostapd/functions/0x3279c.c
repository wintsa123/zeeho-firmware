// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0003232c、FUN_00033fae、FUN_00032180、FUN_000321a0，使用字符串 "eloop: %s: %s"，并访问全局量 DAT_000d024c，根据条件分支处理。
// 名称：FUN_0003279c
// 地址：0x3279c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003279c(void)

{
  fd_set *__readfds;
  fd_set *__writefds;
  fd_set *__exceptfds;
  int iVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 *puVar8;
  timeval *__timeout;
  undefined4 *puVar9;
  timeval local_40;
  __time_t local_38;
  __suseconds_t local_34;
  undefined1 auStack_30 [12];

  __readfds = malloc(0x80);
  __writefds = malloc(0x80);
  __exceptfds = malloc(0x80);
  if (((__readfds != (fd_set *)0x0) && (__writefds != (fd_set *)0x0)) &&
     (__exceptfds != (fd_set *)0x0)) {
    while (((DAT_000d024c == 0 &&
            (((undefined4 **)DAT_000d0234 != &DAT_000d0234 ||
             ((DAT_000d0204 != 0 || DAT_000d0214 != 0) || DAT_000d0224 != 0)))) &&
           ((DAT_000d0248 == 0 || ((DAT_000d0244 == 0 || (FUN_0003232c(), DAT_000d024c == 0))))))) {
      puVar8 = DAT_000d0234;
      if ((undefined4 **)DAT_000d0234 == &DAT_000d0234) {
        puVar8 = (undefined4 *)0x0;
      }
      else if (DAT_000d0234 != (undefined4 *)0x0) {
        puVar9 = DAT_000d0234 + 2;
        FUN_00033fae(auStack_30);
        iVar1 = FUN_00032180(auStack_30,puVar9);
        if (iVar1 == 0) {
          local_38 = 0;
          local_34 = 0;
        }
        else {
          FUN_000321a0(puVar9,auStack_30,&local_38);
        }
        local_40.tv_sec = local_38;
        local_40.tv_usec = local_34;
      }
      FUN_000321c6(&DAT_000d0204,__readfds);
      FUN_000321c6(&DAT_000d0214,__writefds);
      FUN_000321c6(&DAT_000d0224,__exceptfds);
      __timeout = (timeval *)0x0;
      if (puVar8 != (undefined4 *)0x0) {
        __timeout = &local_40;
      }
      iVar1 = select(DAT_000d01fc + 1,__readfds,__writefds,__exceptfds,__timeout);
      if (iVar1 < 0) {
        puVar2 = (uint *)__errno_location();
        if ((*puVar2 & 0xfffffffb) != 0) {
          pcVar3 = strerror(*puVar2);
          FUN_000337a0(5,"eloop: %s: %s","select",pcVar3);
          goto LAB_0003286e;
        }
      }
      DAT_000d0210 = 0;
      DAT_000d0220 = 0;
      DAT_000d0230 = 0;
      if (DAT_000d0244 != 0) {
        FUN_0003232c();
      }
      puVar8 = DAT_000d0234;
      if (((undefined4 **)DAT_000d0234 != &DAT_000d0234) && (DAT_000d0234 != (undefined4 *)0x0)) {
        FUN_00033fae(auStack_30);
        iVar4 = FUN_00032180(auStack_30,puVar8 + 2);
        if (iVar4 == 0) {
          uVar6 = puVar8[4];
          uVar5 = puVar8[5];
          pcVar7 = (code *)puVar8[6];
          FUN_0003221a(puVar8);
          (*pcVar7)(uVar6,uVar5);
        }
      }
      if ((0 < iVar1) && ((DAT_000d0210 == 0 && DAT_000d0220 == 0) && DAT_000d0230 == 0)) {
        if (DAT_000d0208 != 0) {
          FUN_00032290(&DAT_000d0204,__readfds);
        }
        if (DAT_000d0218 != 0) {
          FUN_00032290(&DAT_000d0214,__writefds);
        }
        if (DAT_000d0228 != 0) {
          FUN_00032290(&DAT_000d0224,__exceptfds);
        }
      }
    }
    DAT_000d024c = 0;
  }
LAB_0003286e:
  free(__readfds);
  free(__writefds);
  free(__exceptfds);
  return;
}
