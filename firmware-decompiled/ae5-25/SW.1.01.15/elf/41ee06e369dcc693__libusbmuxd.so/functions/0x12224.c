// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 collection_init、__sigsetjmp、FUN_0001194c、__pthread_unwind_next、__pthread_register_cancel，使用字符串 "%s: ERROR: usbmuxd was supposed to be running…"，并访问全局量 DAT_00026154，根据条件分支处理。
// 名称：FUN_00012224
// 地址：0x12224
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_00012224(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *__s1;
  int iVar9;
  void *pvVar10;
  undefined4 uVar11;
  char *pcVar12;
  int local_158;
  undefined4 *local_154;
  uint local_150 [2];
  int local_148;
  __pthread_unwind_buf_t a_Stack_140 [6];

  collection_init(&DAT_00026154);
  iVar2 = __sigsetjmp(a_Stack_140,0);
  if (iVar2 != 0) {
    FUN_0001194c(0);
    __pthread_unwind_next(a_Stack_140);
  }
  __pthread_register_cancel(a_Stack_140);
LAB_00012678:
  if (DAT_0002615c == 0) {
    __pthread_unregister_cancel(a_Stack_140);
    FUN_0001194c(0);
    return 0;
  }
  local_158 = -1;
  do {
    iVar3 = FUN_00011994();
    if (iVar3 < 0) {
      while( true ) {
        if (DAT_0002615c == 0) {
          if (0 < DAT_00026140) {
            fprintf(stderr,"%s: ERROR: usbmuxd was supposed to be running here...\n",
                    "usbmuxd_listen");
          }
          fflush(stderr);
          goto LAB_000122cc;
        }
        iVar3 = FUN_00011994();
        if (-1 < iVar3) break;
        sleep(1);
      }
    }
    iVar9 = DAT_00026160 + 1;
    DAT_00026160 = iVar9;
    iVar4 = FUN_000121a4(iVar3,iVar9);
    if (iVar4 < 1) {
      if (0 < DAT_00026140) {
        fprintf(stderr,"%s: ERROR: could not send listen packet\n","usbmuxd_listen");
      }
      fflush(stderr);
      socket_close(iVar3);
      goto LAB_0001266e;
    }
    iVar4 = FUN_00012024(iVar3,iVar9,&local_158,0);
    if ((iVar4 != 1) || (local_158 == 0)) {
LAB_000122cc:
      DAT_00026144 = iVar3;
      if (-1 < iVar3) break;
      goto LAB_00012678;
    }
    socket_close(iVar3);
    if ((local_158 != 6) || (DAT_00026148 != 1)) goto LAB_000123c0;
    DAT_00026148 = 0;
  } while( true );
LAB_000122ea:
  iVar3 = DAT_0002615c;
  if (DAT_0002615c != 0) {
    local_154 = (undefined4 *)0x0;
    iVar4 = FUN_00011c48(DAT_00026144,local_150,&local_154);
    puVar1 = local_154;
    if (-1 < iVar4) {
      if ((0x10 < local_150[0]) && (local_154 == (undefined4 *)0x0)) {
        if (0 < DAT_00026140) {
          fprintf(stderr,"%s: Invalid packet received, payload is missing!\n","get_next_event");
        }
        fflush(stderr);
        goto LAB_00012678;
      }
      if (local_148 == 4) {
        puVar5 = malloc(0x34);
        if (puVar5 == (undefined4 *)0x0) {
          if (0 < DAT_00026140) {
            fprintf(stderr,"%s: Out of memory!\n","get_next_event");
          }
          fflush(stderr);
          free(local_154);
          goto LAB_00012678;
        }
        uVar11 = *puVar1;
        uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *puVar5 = uVar11;
        puVar5[1] = (uint)*(ushort *)(puVar1 + 1);
        *(undefined1 *)((int)puVar5 + 0x31) = *(undefined1 *)(puVar1 + 0x43);
        __s1 = (char *)(puVar5 + 2);
        puVar5[6] = 0;
        puVar5[7] = uVar6;
        __s1[0] = '\0';
        __s1[1] = '\0';
        __s1[2] = '\0';
        __s1[3] = '\0';
        puVar5[3] = uVar6;
        puVar5[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar5[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar5[8] = 0;
        puVar5[9] = uVar6;
        puVar5[10] = 0;
        puVar5[0xb] = uVar6;
        *(undefined4 *)((int)puVar5 + 0x29) = 0;
        *(undefined4 *)((int)puVar5 + 0x2d) = uVar6;
        pcVar7 = (char *)((int)puVar1 + 6);
        pcVar12 = __s1;
        do {
          pcVar8 = pcVar7 + 8;
          uVar6 = *(undefined4 *)(pcVar7 + 4);
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar7;
          *(undefined4 *)(pcVar12 + 4) = uVar6;
          pcVar12 = pcVar12 + 8;
          pcVar7 = pcVar8;
        } while (pcVar8 != (char *)((int)puVar1 + 0x2e));
        *pcVar12 = *pcVar8;
        iVar4 = strcasecmp(__s1,"ffffffffffffffffffffffffffffffffffffffff");
        if (iVar4 == 0) {
          sprintf((char *)(puVar5 + 10),"%08x",uVar11);
        }
        collection_add(&DAT_00026154,puVar5);
        uVar6 = 1;
LAB_000124ea:
        FUN_000121f0(iVar3,puVar5,uVar6,param_1);
      }
      else {
        if (local_148 == 5) {
          uVar6 = *local_154;
          pvVar10 = (void *)FUN_00011920(uVar6);
          if (pvVar10 != (void *)0x0) {
            FUN_000121f0(iVar3,pvVar10,2,param_1);
            collection_remove(&DAT_00026154,pvVar10);
            free(pvVar10);
            goto LAB_00012560;
          }
          if (0 < DAT_00026140) {
            pcVar7 =
            "%s: WARNING: got device remove message for handle %d, but couldn\'t find the corresponding handle in the device list. This event will be ignored.\n"
            ;
LAB_0001253e:
            fprintf(stderr,pcVar7,"get_next_event",uVar6);
          }
        }
        else if (local_148 == 6) {
          uVar6 = *local_154;
          puVar5 = (undefined4 *)FUN_00011920(uVar6);
          if (puVar5 != (undefined4 *)0x0) {
            uVar6 = 3;
            goto LAB_000124ea;
          }
          if (0 < DAT_00026140) {
            pcVar7 =
            "%s: WARNING: got paired message for device handle %d, but couldn\'t find the corresponding handle in the device list. This event will be ignored.\n"
            ;
            goto LAB_0001253e;
          }
        }
        else if (local_148 == 9) {
          uVar6 = *local_154;
          puVar5 = (undefined4 *)FUN_00011920(uVar6);
          if (puVar5 != (undefined4 *)0x0) {
            uVar6 = 4;
            goto LAB_000124ea;
          }
          if (0 < DAT_00026140) {
            pcVar7 =
            "%s: WARNING: got device activated message for handle %d, but couldn\'t find the corresponding handle in the device list. This event will be ignored.\n"
            ;
            goto LAB_0001253e;
          }
        }
        else if (local_148 == 10) {
          uVar6 = *local_154;
          puVar5 = (undefined4 *)FUN_00011920(uVar6);
          if (puVar5 != (undefined4 *)0x0) {
            uVar6 = 5;
            goto LAB_000124ea;
          }
          if (0 < DAT_00026140) {
            pcVar7 =
            "%s: WARNING: got device deactivated message for handle %d, but couldn\'t find the corresponding handle in the device list. This event will be ignored.\n"
            ;
            goto LAB_0001253e;
          }
        }
        else {
          if (local_150[0] == 0) goto LAB_00012560;
          if (0 < DAT_00026140) {
            fprintf(stderr,"%s: Unexpected message type %d length %d received!\n","get_next_event",
                    local_148,local_150[0]);
          }
        }
        fflush(stderr);
      }
LAB_00012560:
      if (local_154 != (undefined4 *)0x0) {
        free(local_154);
      }
      goto LAB_000122ea;
    }
    if (0 < DAT_00026140) {
      fprintf(stderr,"%s: Error in usbmuxd connection, disconnecting all devices!\n",
              "get_next_event");
    }
    fflush(stderr);
    for (iVar4 = iVar2; iVar4 < DAT_00026158; iVar4 = iVar4 + 1) {
      pvVar10 = *(void **)(DAT_00026154 + iVar4 * 4);
      if (pvVar10 != (void *)0x0) {
        FUN_000121f0(iVar3,pvVar10,2,param_1);
        collection_remove(&DAT_00026154,pvVar10);
        free(pvVar10);
      }
    }
  }
  goto LAB_00012678;
LAB_000123c0:
  if (0 < DAT_00026140) {
    fprintf(stderr,"%s: ERROR: did not get OK but %d\n","usbmuxd_listen",local_158);
  }
  fflush(stderr);
LAB_0001266e:
  DAT_00026144 = -1;
  goto LAB_00012678;
}
