// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00013da8、FUN_000134c6、FUN_00013bfc、FUN_00013c1c，使用字符串 "eloop: %s: %s"，并访问全局量 DAT_0002a20c，根据条件分支处理。
// 名称：FUN_00014218
// 地址：0x14218
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00014218(void)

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
    while (((DAT_0002a20c == 0 &&
            (((undefined4 **)DAT_0002a1f4 != &DAT_0002a1f4 ||
             ((DAT_0002a1c4 != 0 || DAT_0002a1d4 != 0) || DAT_0002a1e4 != 0)))) &&
           ((DAT_0002a208 == 0 || ((DAT_0002a204 == 0 || (FUN_00013da8(), DAT_0002a20c == 0))))))) {
      puVar8 = DAT_0002a1f4;
      if ((undefined4 **)DAT_0002a1f4 == &DAT_0002a1f4) {
        puVar8 = (undefined4 *)0x0;
      }
      else if (DAT_0002a1f4 != (undefined4 *)0x0) {
        puVar9 = DAT_0002a1f4 + 2;
        FUN_000134c6(auStack_30);
        iVar1 = FUN_00013bfc(auStack_30,puVar9);
        if (iVar1 == 0) {
          local_38 = 0;
          local_34 = 0;
        }
        else {
          FUN_00013c1c(puVar9,auStack_30,&local_38);
        }
        local_40.tv_sec = local_38;
        local_40.tv_usec = local_34;
      }
      FUN_00013c42(&DAT_0002a1c4,__readfds);
      FUN_00013c42(&DAT_0002a1d4,__writefds);
      FUN_00013c42(&DAT_0002a1e4,__exceptfds);
      __timeout = (timeval *)0x0;
      if (puVar8 != (undefined4 *)0x0) {
        __timeout = &local_40;
      }
      iVar1 = select(DAT_0002a1bc + 1,__readfds,__writefds,__exceptfds,__timeout);
      if (iVar1 < 0) {
        puVar2 = (uint *)__errno_location();
        if ((*puVar2 & 0xfffffffb) != 0) {
          pcVar3 = strerror(*puVar2);
          FUN_0001521c(5,"eloop: %s: %s","select",pcVar3);
          goto LAB_000114d8;
        }
      }
      DAT_0002a1d0 = 0;
      DAT_0002a1e0 = 0;
      DAT_0002a1f0 = 0;
      if (DAT_0002a204 != 0) {
        FUN_00013da8();
      }
      puVar8 = DAT_0002a1f4;
      if (((undefined4 **)DAT_0002a1f4 != &DAT_0002a1f4) && (DAT_0002a1f4 != (undefined4 *)0x0)) {
        FUN_000134c6(auStack_30);
        iVar4 = FUN_00013bfc(auStack_30,puVar8 + 2);
        if (iVar4 == 0) {
          uVar6 = puVar8[4];
          uVar5 = puVar8[5];
          pcVar7 = (code *)puVar8[6];
          FUN_00013c96(puVar8);
          (*pcVar7)(uVar6,uVar5);
        }
      }
      if ((0 < iVar1) && ((DAT_0002a1d0 == 0 && DAT_0002a1e0 == 0) && DAT_0002a1f0 == 0)) {
        if (DAT_0002a1c8 != 0) {
          FUN_00013d0c(&DAT_0002a1c4,__readfds);
        }
        if (DAT_0002a1d8 != 0) {
          FUN_00013d0c(&DAT_0002a1d4,__writefds);
        }
        if (DAT_0002a1e8 != 0) {
          FUN_00013d0c(&DAT_0002a1e4,__exceptfds);
        }
      }
    }
    DAT_0002a20c = 0;
  }
LAB_000114d8:
  free(__readfds);
  free(__writefds);
  free(__exceptfds);
  return;
}
