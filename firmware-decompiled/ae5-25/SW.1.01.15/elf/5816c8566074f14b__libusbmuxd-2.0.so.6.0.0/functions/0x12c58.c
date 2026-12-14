// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001557c、__sigsetjmp、FUN_00011c8c、__pthread_unwind_next、func_0x00027136，使用字符串 "[libusbmuxd] ERROR: %s: malloc failed "，并访问全局量 DAT_000271c8，根据条件分支处理。
// 名称：FUN_00012c58
// 地址：0x12c58
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0x0002808c : 0x00012de0 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_00012c58(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint extraout_r3;
  void *pvVar8;
  uint unaff_r5;
  int *piVar9;
  int unaff_r6;
  int iVar10;
  uint uVar11;
  undefined4 uStackY_298;
  undefined1 auStackY_294 [260];
  uint uStackY_190;
  int local_158;
  int *local_154;
  uint local_150 [2];
  int local_148;
  __pthread_unwind_buf_t a_Stack_140 [6];

  DAT_000271c8 = 1;
  FUN_0001557c(&DAT_000271b0);
  DAT_000271c4 = 0;
  iVar3 = __sigsetjmp(a_Stack_140);
  if (iVar3 != 0) {
    FUN_00011c8c(0);
    __pthread_unwind_next(a_Stack_140);
    iVar3 = func_0x00027136();
    iVar3 = iVar3 * 0x40 + unaff_r6 + extraout_r3;
    uVar11 = unaff_r6 + extraout_r3 + iVar3;
    uVar2 = -(uVar11 * iVar3 * 0x40 + -0xdc);
    uVar1 = uVar2 + 0x78 >> (uVar2 & 0x1f) | uVar2 + 0x78 << 0x20 - (uVar2 & 0x1f);
    puVar7 = (undefined4 *)
             (((uVar1 + extraout_r3) -
              (uint)(((uVar2 & 0xff) != 0 || uVar11 < 0x36) &&
                    ((uVar2 & 0xff) == 0 || (uVar1 & 0x80000000) == 0))) + ~uVar11 +
             (uint)(0x67 < unaff_r5));
    uStackY_190 = ~uVar11 >> ((uint)puVar7 & 0xff);
    if (puVar7 == (undefined4 *)0x0) {
      iVar3 = -0x16;
    }
    else {
      pthread_once((pthread_once_t *)&DAT_000271d0,FUN_0001216c + 1);
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000271e0);
      puVar6 = malloc(8);
      *puVar7 = puVar6;
      if (puVar6 == (uint *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000271e0);
        if (-1 < DAT_000271a0) {
          fprintf(stderr,"[libusbmuxd] ERROR: %s: malloc failed\n","usbmuxd_events_subscribe");
        }
        iVar3 = -0xc;
        fflush(stderr);
      }
      else {
        *puVar6 = (uint)puVar7;
        puVar6[1] = (int)-extraout_r3 >> (extraout_r3 & 0xff);
        FUN_000155d4(&DAT_000271bc);
        if ((DAT_000271d4 != 0) && (iVar3 = FUN_00015550(), iVar3 != 0)) {
          if (0 < DAT_000271b4) {
            iVar3 = 0;
            do {
              pvVar8 = *(void **)(DAT_000271b0 + iVar3 * 4);
              iVar3 = iVar3 + 1;
              if (pvVar8 != (void *)0x0) {
                uStackY_298 = 1;
                memcpy(auStackY_294,pvVar8,0x104);
                (**(code **)*puVar7)(&uStackY_298,((undefined4 *)*puVar7)[1]);
              }
            } while (iVar3 < DAT_000271b4);
          }
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000271e0);
          return 0;
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000271e0);
        iVar4 = FUN_00015534(&DAT_000271d4,0x12c59,0);
        iVar3 = 0;
        if (iVar4 != 0) {
          free((void *)*puVar7);
          if (0 < DAT_000271a0) {
            fprintf(stderr,"[libusbmuxd] %s: ERROR: Could not start device watcher thread!\n",
                    "usbmuxd_events_subscribe");
          }
          fflush(stderr);
          return iVar4;
        }
      }
    }
    return iVar3;
  }
  __pthread_register_cancel(a_Stack_140);
LAB_00012cb4:
  local_158 = -1;
  do {
    iVar3 = FUN_00011dc0();
    if (iVar3 == -2) {
      iVar3 = FUN_00011ce0();
      if (iVar3 < 0) {
        while( true ) {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000271e0);
          iVar4 = FUN_000156ac(&DAT_000271bc);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000271e0);
          if (iVar4 < 1) goto LAB_00012d68;
          iVar3 = FUN_00011ce0();
          if (-1 < iVar3) break;
          sleep(1);
        }
      }
    }
    else if (iVar3 < 0) {
LAB_00012d68:
      if (DAT_000271c4 == 0) {
        if (0 < DAT_000271a0) {
          fprintf(stderr,"[libusbmuxd] %s: ERROR: usbmuxd was supposed to be running here...\n",
                  "usbmuxd_listen");
        }
        fflush(stderr);
        DAT_00027198 = iVar3;
      }
      else {
        DAT_00027198 = iVar3;
      }
      goto LAB_00012d7a;
    }
    iVar10 = DAT_000271cc + 1;
    DAT_000271cc = iVar10;
    iVar4 = FUN_00012278(iVar3,iVar10);
    if (iVar4 < 1) {
      if (0 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: ERROR: could not send listen packet\n","usbmuxd_listen");
      }
      fflush(stderr);
      close(iVar3);
      goto LAB_0001302e;
    }
    iVar4 = FUN_00012b0c(iVar3,iVar10,&local_158,0);
    if ((iVar4 != 1) || (local_158 == 0)) break;
    close(iVar3);
    if ((local_158 != 6) || (DAT_000271a4 != 1)) goto LAB_00013002;
    DAT_000271a4 = 0;
  } while( true );
joined_r0x00012daa:
  DAT_00027198 = iVar3;
  if (DAT_000271c8 == 0) goto LAB_00012fdc;
  local_154 = (int *)0x0;
  iVar3 = FUN_000125c8(DAT_00027198,local_150,&local_154);
  piVar9 = local_154;
  if (iVar3 < 0) {
    if (DAT_000271c4 == 0) {
      if (0 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: Error in usbmuxd connection, disconnecting all devices!\n",
                "get_next_event");
      }
      fflush(stderr);
    }
    if (0 < DAT_000271b4) {
      iVar3 = 0;
      do {
        pvVar8 = *(void **)(DAT_000271b0 + iVar3 * 4);
        if (pvVar8 != (void *)0x0) {
          FUN_00012210(pvVar8,2);
          FUN_0001564c(&DAT_000271b0,pvVar8);
          free(pvVar8);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_000271b4);
    }
    goto LAB_00012fdc;
  }
  if ((0x10 < local_150[0]) && (local_154 == (int *)0x0)) {
    if (0 < DAT_000271a0) {
      fprintf(stderr,"[libusbmuxd] %s: Invalid packet received, payload is missing!\n",
              "get_next_event");
    }
    fflush(stderr);
    goto LAB_00012fdc;
  }
  if (local_148 == 4) {
    FUN_000155d4(&DAT_000271b0,local_154);
    if (piVar9 != (int *)0x0) {
      FUN_00012210(piVar9,1);
    }
    piVar9 = (int *)0x0;
  }
  else {
    if (local_148 == 5) {
      if (0 < DAT_000271b4) {
        puVar7 = (undefined4 *)(DAT_000271b0 + -4);
        iVar3 = 0;
        do {
          puVar7 = puVar7 + 1;
          piVar9 = (int *)*puVar7;
          if ((piVar9 != (int *)0x0) && (*local_154 == *piVar9)) {
            FUN_00012210(piVar9,2);
            FUN_0001564c(&DAT_000271b0,piVar9);
            free(piVar9);
            piVar9 = local_154;
            goto LAB_00012df4;
          }
          iVar3 = iVar3 + 1;
        } while (DAT_000271b4 != iVar3);
      }
      if (0 < DAT_000271a0) {
        fprintf(stderr,
                "[libusbmuxd] %s: WARNING: got device remove message for handle %d, but couldn\'t find the corresponding handle in the device list. This event will be ignored.\n"
                ,"get_next_event",*local_154);
      }
    }
    else if (local_148 == 6) {
      if (0 < DAT_000271b4) {
        piVar9 = (int *)(DAT_000271b0 + -4);
        iVar3 = 0;
        do {
          piVar9 = piVar9 + 1;
          piVar5 = (int *)*piVar9;
          if ((piVar5 != (int *)0x0) && (*local_154 == *piVar5)) {
            FUN_00012210(piVar5,3);
            piVar9 = local_154;
            goto LAB_00012df4;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != DAT_000271b4);
      }
      if (0 < DAT_000271a0) {
        fprintf(stderr,
                "[libusbmuxd] %s: WARNING: got paired message for device handle %d, but couldn\'t find the corresponding handle in the device list. This event will be ignored.\n"
                ,"get_next_event",*local_154);
      }
    }
    else if (local_148 == 9) {
      if (0 < DAT_000271b4) {
        piVar9 = (int *)(DAT_000271b0 + -4);
        iVar3 = 0;
        do {
          piVar9 = piVar9 + 1;
          piVar5 = (int *)*piVar9;
          if ((piVar5 != (int *)0x0) && (*local_154 == *piVar5)) {
            FUN_00012210(piVar5,4);
            goto LAB_00012f0c;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != DAT_000271b4);
      }
      if (0 < DAT_000271a0) {
        fprintf(stderr,
                "[libusbmuxd] %s: WARNING: got device activated message for handle %d, but couldn\'t find the corresponding handle in the device list. This event will be ignored.\n"
                ,"get_next_event",*local_154);
      }
    }
    else if (local_148 == 10) {
      if (0 < DAT_000271b4) {
        piVar9 = (int *)(DAT_000271b0 + -4);
        iVar3 = 0;
        do {
          piVar9 = piVar9 + 1;
          piVar5 = (int *)*piVar9;
          if ((piVar5 != (int *)0x0) && (*local_154 == *piVar5)) {
            FUN_00012210(piVar5,5);
            piVar9 = local_154;
            goto LAB_00012df4;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != DAT_000271b4);
      }
      if (0 < DAT_000271a0) {
        fprintf(stderr,
                "[libusbmuxd] %s: WARNING: got device deactivated message for handle %d, but couldn\'t find the corresponding handle in the device list. This event will be ignored.\n"
                ,"get_next_event",*local_154);
      }
    }
    else {
      if (local_150[0] == 0) {
LAB_00012f0c:
        piVar9 = local_154;
        goto LAB_00012df4;
      }
      if (0 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: Unexpected message type %d length %d received!\n",
                "get_next_event",local_148,local_150[0]);
      }
    }
    fflush(stderr);
    piVar9 = local_154;
  }
LAB_00012df4:
  free(piVar9);
  iVar3 = DAT_00027198;
  goto joined_r0x00012daa;
LAB_00012fdc:
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000271e0);
  iVar3 = FUN_000156ac(&DAT_000271bc);
  if (iVar3 == 0) {
    DAT_000271c8 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000271e0);
  goto LAB_00012d7a;
LAB_00013002:
  if (0 < DAT_000271a0) {
    fprintf(stderr,"[libusbmuxd] %s: ERROR: did not get OK but %d\n","usbmuxd_listen",local_158);
  }
  fflush(stderr);
LAB_0001302e:
  DAT_00027198 = -1;
LAB_00012d7a:
  if (DAT_000271c8 == 0) {
    __pthread_unregister_cancel(a_Stack_140);
    FUN_00011c8c(0);
    return 0;
  }
  goto LAB_00012cb4;
}
