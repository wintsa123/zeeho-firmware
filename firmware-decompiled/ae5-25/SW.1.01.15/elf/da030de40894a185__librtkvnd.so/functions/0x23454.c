// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、prctl、pthread_exit、epoll_wait、bw_debug，使用字符串 "epoll_thread"，并访问全局量 DAT_00049314，按多分支选择处理路径。
// 名称：FUN_00023454
// 地址：0x23454
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00023454(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  ssize_t sVar6;
  char *pcVar7;
  int iVar8;
  undefined2 *__ptr;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  epoll_event *peVar12;
  int iVar13;
  int *__ptr_00;
  int iVar14;
  char *pcVar15;
  void *local_4d4;
  byte local_4ae;
  undefined1 local_4ad;
  socklen_t local_4ac;
  epoll_event local_4a8;
  sockaddr local_498 [7];
  epoll_event local_428 [64];

  memset(local_428,0,0x400);
  pcVar15 = (char *)0x0;
  prctl(0xf,"epoll_thread",0,0,0);
  piVar9 = DAT_00049314;
  do {
    do {
      if (*(char *)((int)piVar9 + 0x6d) == '\0') {
LAB_000237aa:
                    /* WARNING: Subroutine does not return */
        pthread_exit((void *)0x0);
      }
      iVar3 = epoll_wait(piVar9[6],local_428,0x20,500);
      piVar9 = DAT_00049314;
    } while (*(char *)((int)DAT_00049314 + 0x6d) == '\0' || iVar3 < 1);
    iVar14 = 0;
    peVar12 = local_428;
    do {
      iVar13 = (peVar12->data).fd;
      if (iVar13 == piVar9[2]) {
        bw_debug(stdout,"epoll_thread , receive exit signal",0x40000,&stdout,pcVar15);
        piVar9 = DAT_00049314;
      }
      else {
        uVar10 = peVar12->events;
        if ((iVar13 == *piVar9) && ((int)(uVar10 << 0x1f) < 0)) {
          local_4a8._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_4a8.data.ptr = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_4a8.data.u64._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_4a8.events = 0;
          local_4ac = 0x6e;
          uVar4 = accept(iVar13,local_498,&local_4ac);
          if ((int)uVar4 < 0) {
            bw_debug(stdout,"accept failed\n");
            goto LAB_000237aa;
          }
          bw_debug(stdout,"%s client socket fd: %d","rtk_socket_accept",uVar4);
          piVar9 = DAT_00049314;
          local_4a8.events = 0x2019;
          local_4a8.data.fd = uVar4;
          iVar13 = epoll_ctl(DAT_00049314[6],1,uVar4,&local_4a8);
          uVar1 = stdout;
          if (iVar13 == -1) {
            piVar9 = __errno_location();
            pcVar15 = strerror(*piVar9);
            bw_debug(uVar1,"%s unable to register fd %d to epoll set: %s","rtk_socket_accept",uVar4,
                     pcVar15);
            close(uVar4);
            goto LAB_000237aa;
          }
          pvVar5 = malloc(0xc);
          uVar1 = stdout;
          if (pvVar5 == (void *)0x0) {
            piVar9 = __errno_location();
            pcVar15 = strerror(*piVar9);
            bw_debug(uVar1,"%s malloc fail: %s","rtk_socket_accept",pcVar15);
            goto LAB_000237aa;
          }
          *(undefined4 *)((int)pvVar5 + 8) = uVar4;
          ListAddToTail(pvVar5,piVar9 + 0x19);
          piVar9 = DAT_00049314;
        }
        else if ((uVar10 & 0x2000) == 0) {
          if ((uVar10 & 0x19) != 0) {
            local_4ad = 0;
            local_4ae = 0;
            local_4ac = local_4ac & 0xffffff00;
            local_4a8.events = local_4a8.events & 0xffffff00;
            sVar6 = read(iVar13,&local_4ae,1);
            pcVar15 = (char *)(uint)local_4ae;
            bw_debug(stdout,"%s recvlen=%d,type=%d","Getpacket",sVar6,pcVar15);
            if (sVar6 < 1) {
              iVar8 = epoll_ctl(DAT_00049314[6],2,iVar13,(epoll_event *)0x0);
              uVar4 = stdout;
              if (iVar8 == -1) {
                piVar9 = __errno_location();
                pcVar15 = strerror(*piVar9);
                bw_debug(uVar4,"%s unable to register fd %d to epoll set: %s","Getpacket",iVar13,
                         pcVar15);
              }
              close(iVar13);
              piVar9 = DAT_00049314;
              if (iVar13 == DAT_00049314[7]) {
                DAT_00049314[7] = -1;
              }
            }
            else {
              switch(local_4ae) {
              case 1:
                sVar6 = read(iVar13,&local_4ac,1);
                if (sVar6 < 1) {
                  bw_debug(stdout,"read opcode low char error");
                }
                else {
                  sVar6 = read(iVar13,&local_4ad,1);
                  if (sVar6 < 1) {
                    bw_debug(stdout,"read opcode high char error");
                  }
                  else {
                    sVar6 = read(iVar13,&local_4a8,1);
                    if (0 < sVar6) {
                      uVar10 = local_4a8.events & 0xff;
                      if (uVar10 == 0) {
                        __ptr = malloc(0xc);
                        local_4d4 = (void *)0x0;
                        if (__ptr != (undefined2 *)0x0) {
LAB_0002386a:
                          *(undefined1 *)(__ptr + 1) = (undefined1)local_4a8.events;
                          *__ptr = CONCAT11(local_4ad,(undefined1)local_4ac);
                          *(void **)(__ptr + 2) = local_4d4;
                          *(undefined1 **)(__ptr + 4) = &LAB_00022fc0_1;
                          Rtk_Service_Vendorcmd_Hook(__ptr,iVar13);
                          free(__ptr);
                          break;
                        }
                        bw_debug(stdout,"p_buf: allocate error");
                        piVar9 = DAT_00049314;
                      }
                      else {
                        local_4d4 = malloc(uVar10);
                        if (local_4d4 == (void *)0x0) {
                          bw_debug(stdout,"%s parameter alloc fail!","Getpacket");
                          piVar9 = DAT_00049314;
                        }
                        else {
                          pcVar7 = (char *)read(iVar13,local_4d4,uVar10);
                          pcVar15 = pcVar7;
                          bw_debug(stdout,"%s parameter_length=%d,recvlen=%d","Getpacket",
                                   local_4a8.events & 0xff,pcVar7);
                          if (((int)pcVar7 < 1) || (pcVar7 != (char *)(local_4a8.events & 0xff))) {
                            bw_debug(stdout,
                                     "read parameter_length char error recvlen=%d,parameter_length=%d\n"
                                     ,pcVar7,local_4a8.events & 0xff,pcVar15);
                            free(local_4d4);
                            break;
                          }
                          __ptr = malloc(0xc);
                          if (__ptr != (undefined2 *)0x0) goto LAB_0002386a;
                          bw_debug(stdout,"p_buf: allocate error");
                          free(local_4d4);
                          piVar9 = DAT_00049314;
                        }
                      }
                      goto LAB_00023502;
                    }
                    bw_debug(stdout,"read parameter_length char error");
                  }
                }
                break;
              case 2:
                close(iVar13);
                piVar9 = DAT_00049314;
                goto LAB_00023502;
              case 3:
                break;
              case 4:
                sVar6 = read(iVar13,&local_4a8,1);
                if (sVar6 < 1) {
                  bw_debug(stdout,"read data error");
                }
                else {
                  uVar10 = local_4a8.events & 0xff;
                  pcVar7 = malloc(uVar10 + 1);
                  if (pcVar7 == (char *)0x0) {
                    piVar9 = __errno_location();
                    uVar4 = stdout;
                    pcVar7 = strerror(*piVar9);
                    bw_debug(uVar4,"%s malloc fail: %s","Getpacket",pcVar7);
                  }
                  else {
                    uVar10 = read(iVar13,pcVar7,uVar10);
                    if (uVar10 == (local_4a8.events & 0xff)) {
                      pcVar7[uVar10] = '\0';
                      bw_debug(stdout,"%s msg = %s","parseString",pcVar7,pcVar15);
                      iVar8 = strcmp(pcVar7,"Service Name");
                      if (iVar8 == 0) {
                        local_498[0].sa_data[2] = 't';
                        local_498[0].sa_data[3] = 'e';
                        local_498[0]._0_4_ = 0x6c616552;
                        local_498[0].sa_data[4] = 'k';
                        write(iVar13,local_498,7);
                      }
                      free(pcVar7);
                    }
                    else {
                      bw_debug(stdout,"%s, read length is not equal to parameter_length","Getpacket"
                               ,&stdout,pcVar15);
                      free(pcVar7);
                    }
                  }
                }
                break;
              default:
                bw_debug(stdout,"%s The RtkSockData type is not found!","Getpacket",&stdout,pcVar15)
                ;
              }
              piVar9 = DAT_00049314;
            }
          }
        }
        else {
          iVar13 = epoll_ctl(piVar9[6],2,iVar13,(epoll_event *)0x0);
          uVar4 = stdout;
          if (iVar13 == -1) {
            pvVar5 = (peVar12->data).ptr;
            piVar9 = __errno_location();
            pcVar15 = strerror(*piVar9);
            bw_debug(uVar4,"%s unable to register fd %d to epoll set: %s","epoll_thread",pvVar5,
                     pcVar15);
            piVar9 = DAT_00049314;
          }
          __ptr_00 = (int *)piVar9[0x19];
          iVar13 = (peVar12->data).fd;
          piVar2 = (int *)*__ptr_00;
          if (piVar9 + 0x19 != __ptr_00) {
            while (piVar11 = piVar2, __ptr_00[2] != iVar13) {
              if (piVar9 + 0x19 == piVar11) goto LAB_00023736;
              piVar2 = (int *)*piVar11;
              __ptr_00 = piVar11;
            }
            ListDeleteNode(__ptr_00);
            free(__ptr_00);
            iVar13 = (peVar12->data).fd;
          }
LAB_00023736:
          close(iVar13);
          piVar9 = DAT_00049314;
        }
      }
LAB_00023502:
      iVar14 = iVar14 + 1;
      peVar12 = peVar12 + 1;
    } while (iVar14 < iVar3);
  } while( true );
}
