// 功能：实现 aosp_spp_socket_thread：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、syscall、__android_log_print、prctl，使用字符串 "%s thread tid=%d "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：aosp_spp_socket_thread
// 地址：0x2ba298
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void aosp_spp_socket_thread(void)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  __suseconds_t *p_Var7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  bool bVar12;
  undefined4 local_498;
  timeval local_494;
  fd_set local_48c;
  undefined1 auStack_40c [992];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    lVar3 = syscall(0xe0);
    __android_log_print(4,&DAT_002fd634,"%s thread tid=%d\n","aosp_spp_socket_thread",lVar3);
  }
  prctl(0xf,"aosp_spp_socket_thread");
  iVar2 = ap_has_spp();
  if (iVar2 == 0) {
    if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_498 = 0;
  do {
    do {
      while( true ) {
        p_Var7 = &local_494.tv_usec;
        do {
          p_Var7 = p_Var7 + 1;
          *p_Var7 = 0;
        } while (p_Var7 != local_48c.fds_bits + 0x1f);
        uVar11 = 0xffffffff;
        puVar10 = (undefined4 *)&DAT_00485d74;
        do {
          if (puVar10[-1] != -1) {
            iVar2 = fcntl(puVar10[-1],3,&local_498);
            if (iVar2 < 0) {
              iVar2 = ap_is_log_enable();
              if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
                __android_log_print(6,&DAT_002fd634,"%s(%d): socket error,close\n",
                                    "aosp_spp_socket_thread",0x13a);
              }
              shutdown(puVar10[-1],2);
              close(puVar10[-1]);
              puVar10[-1] = 0xffffffff;
              if (*(char *)((int)puVar10 + 1) != -1) {
                spp_disconnect();
                *(undefined1 *)((int)puVar10 + 1) = 0xff;
              }
              *(undefined1 *)puVar10 = 0;
            }
            else {
              uVar8 = puVar10[-1];
              bVar12 = uVar11 < uVar8;
              if ((int)uVar11 < (int)uVar8) {
                uVar11 = uVar8;
              }
              uVar6 = uVar8 + 0x1f & (int)uVar8 >> 0x20;
              if (bVar12) {
                uVar6 = uVar8;
              }
              local_48c.fds_bits[(int)uVar6 >> 5] =
                   local_48c.fds_bits[(int)uVar6 >> 5] | 1 << ((int)uVar8 % 0x20 & 0xffU);
            }
          }
          puVar10 = puVar10 + 0x1f;
        } while (puVar10 != &DAT_0048624c);
        if (uVar11 != 0xffffffff) break;
        usleep(1000);
      }
      local_494.tv_usec = 0;
      local_494.tv_sec = 1;
      iVar2 = select(uVar11 + 1,&local_48c,(fd_set *)0x0,(fd_set *)0x0,&local_494);
    } while (iVar2 < 1);
    puVar10 = (undefined4 *)&DAT_00485d84;
    do {
      uVar11 = puVar10[-5];
      if (uVar11 != 0xffffffff) {
        uVar8 = uVar11 + 0x1f & (int)uVar11 >> 0x20;
        if (((int)uVar11 >> 0x1e & 1U) == 0) {
          uVar8 = uVar11;
        }
        if (((local_48c.fds_bits[(int)uVar8 >> 5] >> ((int)uVar11 % 0x20 & 0xffU)) << 0x1f < 0) &&
           (iVar2 = ap_has_spp(), iVar2 != 0)) {
          uVar11 = read(puVar10[-5],auStack_40c,0x3de);
          if (uVar11 == 0) {
            iVar2 = ap_is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
              __android_log_print(6,&DAT_002fd634,
                                  "aosp spp_socket_on_data socket:%d spp_id:%d,remote close socket",
                                  puVar10[-5],*(undefined *)((int)puVar10 + -0xf));
            }
            shutdown(puVar10[-5],2);
            close(puVar10[-5]);
            puVar10[-5] = 0xffffffff;
            if (*(char *)((int)puVar10 + -0xf) == -1) {
              puVar10[-3] = 0xffffffff;
              memset(puVar10,0,100);
              aosp_socket_stop(puVar10[0x19]);
            }
            else {
              spp_disconnect();
            }
LAB_002ba4ce:
            *(undefined1 *)(puVar10 + -4) = 0;
          }
          else if ((int)uVar11 < 0) {
            piVar4 = __errno_location();
            iVar2 = *piVar4;
            if (iVar2 != 4 && iVar2 != 0xb) {
              if (iVar2 != 0x68) {
                iVar2 = ap_is_log_enable();
                if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
                  uVar9 = puVar10[-5];
                  uVar1 = *(undefined *)((int)puVar10 + -0xf);
                  iVar2 = *piVar4;
                  pcVar5 = strerror(iVar2);
                  __android_log_print(6,&DAT_002fd634,
                                      "spp_socket_on_data socket:%d spp_id:%d count:%d error %d:%s",
                                      uVar9,uVar1,uVar11,iVar2,pcVar5);
                }
                shutdown(puVar10[-5],2);
                close(puVar10[-5]);
                puVar10[-5] = 0xffffffff;
                if (*(char *)((int)puVar10 + -0xf) != -1) {
                  spp_disconnect();
                  *(undefined1 *)((int)puVar10 + -0xf) = 0xff;
                }
                goto LAB_002ba4ce;
              }
              iVar2 = ap_is_log_enable();
              if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
                __android_log_print(6,&DAT_002fd634,
                                    "aosp spp_socket_on_data socket:%d spp_id:%d count:%d reset",
                                    puVar10[-5],*(undefined *)((int)puVar10 + -0xf),uVar11);
              }
            }
          }
          else {
            spp_send_data(*(undefined *)((int)puVar10 + -0xf),auStack_40c,uVar11 & 0xffff);
          }
        }
      }
      puVar10 = puVar10 + 0x1f;
    } while (puVar10 != &DAT_0048625c);
  } while( true );
}
