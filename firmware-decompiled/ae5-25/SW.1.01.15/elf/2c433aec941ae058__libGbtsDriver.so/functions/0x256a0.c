// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 prctl、driver_get_log_level、fprintf、poll、is_change_bandrate，使用字符串 "workerThread"，并访问全局量 LAB_00025ff2，根据条件分支处理。
// 名称：FUN_000256a0
// 地址：0x256a0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000256a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  uint uVar4;
  FILE *__stream;
  int iVar5;
  undefined4 uVar6;
  ssize_t sVar7;
  size_t __n;
  undefined4 unaff_r5;
  size_t __n_00;
  size_t local_38 [2];
  int iStack_30;

  iStack_30 = param_3 << 0x19;
  *(int *)param_4 = param_4;
  *(undefined4 *)(param_4 + 4) = unaff_r5;
  prctl(0xf,"workerThread");
  iVar5 = driver_get_log_level();
  if (0 < iVar5) {
    fprintf(stderr,"[GOC-E] THREAD START\n%s","");
  }
  bVar1 = true;
  do {
    do {
      if (!bVar1) {
LAB_00025ff2:
        iVar5 = driver_get_log_level();
        if (0 < iVar5) {
          fprintf(stderr,"[GOC-E] THREAD STOP\n%s","");
        }
        return 0;
      }
      iVar5 = poll((pollfd *)&DAT_0013131c,2,-1);
    } while (iVar5 < 1);
    if ((DAT_00131322 & 0x38) != 0) {
      iVar5 = driver_get_log_level();
      __stream = stdout;
      uVar3 = DAT_00131322;
      if (1 < iVar5) {
        uVar6 = is_change_bandrate();
        fprintf(__stream,&DAT_00074498,(int)(short)uVar3,uVar6,(uint)DAT_00135ebc,"\n");
      }
      iVar5 = is_change_bandrate();
      if (iVar5 == 0) {
        if (((DAT_00131322 & 0x20) == 0) || (DAT_00135ebc != 0)) {
          driver_CsrSchedStop();
          iVar5 = driver_get_log_level();
          if (0 < iVar5) {
            fprintf(stderr,"[GOC-E] reset 1\n%s","");
          }
          sleep(2);
          iVar5 = driver_get_log_level();
          if (0 < iVar5) {
            fprintf(stderr,"[GOC-E] reset sleep over\n%s","");
          }
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        iVar5 = driver_get_log_level();
        if (0 < iVar5) {
          fprintf(stderr,"[GOC-E] break thread while%s","\n");
        }
        goto LAB_00025ff2;
      }
      usleep(500000);
    }
    if ((DAT_0013132a & 0x38) != 0) {
      iVar5 = driver_get_log_level();
      if (1 < iVar5) {
        fprintf(stdout,"[GOC-D] ERROR FD_CONTROL FAILED:%x\n%s",(int)(short)DAT_0013132a,"");
      }
      iVar5 = is_change_bandrate();
      if (iVar5 == 0) {
        bVar1 = false;
      }
    }
    if (((DAT_0013132a & 1) != 0) &&
       ((sVar7 = read(DAT_00131324,local_38,1), sVar7 != 1 || ((char)local_38[0] != '\0')))) {
      iVar5 = driver_get_log_level();
      if (iVar5 < 1) {
        bVar1 = false;
      }
      else {
        fprintf(stderr,"[GOC-E] STOP RECEIVED\n%s","");
        bVar1 = false;
      }
    }
    if ((DAT_00131322 & 1) != 0) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001336a0);
      uVar4 = DAT_00135ec0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001336a0);
      local_38[0] = 0;
      iVar5 = driver_get_module();
      if (iVar5 < 0x8208) {
        if (iVar5 < 0x8201) {
          if (iVar5 < 0x800b) {
            if (iVar5 < 0x8009) {
              if (iVar5 < 0x8000) goto LAB_00025e32;
              if (iVar5 < 0x8003) {
LAB_00025e02:
                iVar5 = 1;
              }
              else {
                if (iVar5 < 0x8007) goto LAB_00025e32;
LAB_00025e06:
                iVar5 = 2;
              }
            }
            else {
              iVar5 = 4;
            }
          }
          else if (iVar5 == 0x800e) {
            iVar5 = 2;
          }
          else if (iVar5 < 0x800f) {
            if (iVar5 == 0x800c) goto LAB_00025e02;
            if (iVar5 != 0x800d) goto LAB_00025e32;
            iVar5 = 2;
          }
          else if (iVar5 == 0x80f1) {
            iVar5 = 7;
          }
          else {
            if (iVar5 != 0x8102) {
              if (iVar5 == 0x800f) goto LAB_00025e06;
              goto LAB_00025e32;
            }
            iVar5 = 8;
          }
        }
        else {
          iVar5 = 3;
        }
      }
      else if (iVar5 < 0x8416) {
        if (iVar5 < 0x8414) {
          if (0x8300 < iVar5) {
            if (iVar5 < 0x8304) {
              iVar5 = 6;
              goto LAB_00025e38;
            }
            if (iVar5 - 0x8410U < 3) goto LAB_00025e16;
          }
LAB_00025e32:
          iVar5 = 0;
        }
        else {
          iVar5 = 5;
        }
      }
      else if (iVar5 == 0x8601) {
        iVar5 = 9;
      }
      else if (iVar5 < 0x8602) {
        if (iVar5 != 0x8416) {
          if (iVar5 == 0x8501) goto LAB_00025e02;
          goto LAB_00025e32;
        }
LAB_00025e16:
        iVar5 = 5;
      }
      else {
        if (1 < iVar5 - 0x8701U) goto LAB_00025e32;
        iVar5 = 10;
      }
LAB_00025e38:
      if ((iVar5 != 4) && (iVar5 = ioctl(DAT_0013131c,0x541b,local_38), iVar5 != 0)) {
        local_38[0] = 0;
      }
      if (local_38[0] == 0) {
        local_38[0] = 0x400;
      }
      if (0x400 < (int)local_38[0]) {
        local_38[0] = 0x400;
      }
      if ((int)(9000 - uVar4) <= (int)local_38[0]) {
        local_38[0] = 9000 - uVar4;
      }
      __n = read(DAT_0013131c,&DAT_00135ec4,local_38[0]);
      if (0 < (int)__n) {
        if ((4000 < (int)__n) && (iVar5 = driver_get_log_level(), 1 < iVar5)) {
          fprintf(stdout,"[GOC-D] max4096%s","\n");
        }
        log_uart(&DAT_00135ec4,__n,1);
        if (DAT_001362c4 == '\0') {
          bVar2 = false;
        }
        else {
          for (iVar5 = 0; iVar5 < (int)__n; iVar5 = iVar5 + 1) {
            if ((&DAT_00135ec4)[iVar5] == DAT_001362c5) {
              bVar2 = true;
              goto LAB_00025eee;
            }
          }
          bVar2 = false;
        }
LAB_00025eee:
        if (8999 < DAT_001362c8) {
          DAT_001362c8 = 0;
        }
        iVar5 = -DAT_001362c8;
        __n_00 = iVar5 + 9000;
        if (__n_00 < __n) {
          memcpy(&DAT_001362cc + DAT_001362c8,&DAT_00135ec4,__n_00);
          memcpy(&DAT_001362cc,&DAT_001381ec + iVar5,__n - __n_00);
          DAT_001362c8 = __n - __n_00;
        }
        else {
          memcpy(&DAT_001362cc + DAT_001362c8,&DAT_00135ec4,__n);
          DAT_001362c8 = DAT_001362c8 + __n;
          if (8999 < DAT_001362c8) {
            DAT_001362c8 = 0;
          }
        }
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001336a0);
        DAT_00135ec0 = __n + DAT_00135ec0;
        if (8999 < DAT_00135ec0) {
          DAT_00131320 = DAT_00131320 & 0xfffe;
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001336a0);
        if (DAT_001362c4 == '\0') {
          (**(code **)(g_profile_func + 0x70))(DAT_0013132c);
        }
        else if ((DAT_001362c4 != '\0') && (bVar2)) {
          (**(code **)(g_profile_func + 0x70))(DAT_0013132c);
        }
      }
    }
  } while( true );
}
