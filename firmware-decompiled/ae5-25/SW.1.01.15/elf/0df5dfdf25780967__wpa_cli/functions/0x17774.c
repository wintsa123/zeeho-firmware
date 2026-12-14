// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00017304、FUN_00016d02、FUN_00017158、FUN_00017178，使用字符串 "eloop: %s: %s"，并访问全局量 DAT_00032314，根据条件分支处理。
// 名称：FUN_00017774
// 地址：0x17774
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00017774(void)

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
    while (((DAT_00032314 == 0 &&
            (((undefined4 **)DAT_000322fc != &DAT_000322fc ||
             ((DAT_000322cc != 0 || DAT_000322dc != 0) || DAT_000322ec != 0)))) &&
           ((DAT_00032310 == 0 || ((DAT_0003230c == 0 || (FUN_00017304(), DAT_00032314 == 0))))))) {
      puVar8 = DAT_000322fc;
      if ((undefined4 **)DAT_000322fc == &DAT_000322fc) {
        puVar8 = (undefined4 *)0x0;
      }
      else if (DAT_000322fc != (undefined4 *)0x0) {
        puVar9 = DAT_000322fc + 2;
        FUN_00016d02(auStack_30);
        iVar1 = FUN_00017158(auStack_30,puVar9);
        if (iVar1 == 0) {
          local_38 = 0;
          local_34 = 0;
        }
        else {
          FUN_00017178(puVar9,auStack_30,&local_38);
        }
        local_40.tv_sec = local_38;
        local_40.tv_usec = local_34;
      }
      FUN_0001719e(&DAT_000322cc,__readfds);
      FUN_0001719e(&DAT_000322dc,__writefds);
      FUN_0001719e(&DAT_000322ec,__exceptfds);
      __timeout = (timeval *)0x0;
      if (puVar8 != (undefined4 *)0x0) {
        __timeout = &local_40;
      }
      iVar1 = select(DAT_000322c4 + 1,__readfds,__writefds,__exceptfds,__timeout);
      if (iVar1 < 0) {
        puVar2 = (uint *)__errno_location();
        if ((*puVar2 & 0xfffffffb) != 0) {
          pcVar3 = strerror(*puVar2);
          FUN_00015438(5,"eloop: %s: %s","select",pcVar3);
          goto LAB_0001159c;
        }
      }
      DAT_000322d8 = 0;
      DAT_000322e8 = 0;
      DAT_000322f8 = 0;
      if (DAT_0003230c != 0) {
        FUN_00017304();
      }
      puVar8 = DAT_000322fc;
      if (((undefined4 **)DAT_000322fc != &DAT_000322fc) && (DAT_000322fc != (undefined4 *)0x0)) {
        FUN_00016d02(auStack_30);
        iVar4 = FUN_00017158(auStack_30,puVar8 + 2);
        if (iVar4 == 0) {
          uVar6 = puVar8[4];
          uVar5 = puVar8[5];
          pcVar7 = (code *)puVar8[6];
          FUN_000171f2(puVar8);
          (*pcVar7)(uVar6,uVar5);
        }
      }
      if ((0 < iVar1) && ((DAT_000322d8 == 0 && DAT_000322e8 == 0) && DAT_000322f8 == 0)) {
        if (DAT_000322d0 != 0) {
          FUN_00017268(&DAT_000322cc,__readfds);
        }
        if (DAT_000322e0 != 0) {
          FUN_00017268(&DAT_000322dc,__writefds);
        }
        if (DAT_000322f0 != 0) {
          FUN_00017268(&DAT_000322ec,__exceptfds);
        }
      }
    }
    DAT_00032314 = 0;
  }
LAB_0001159c:
  free(__readfds);
  free(__writefds);
  free(__exceptfds);
  return;
}
