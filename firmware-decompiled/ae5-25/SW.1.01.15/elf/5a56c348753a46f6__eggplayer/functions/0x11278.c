// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、_INIT_1、puts、dispctrl::SPDispControl::GetInstance、fopen，使用字符串 "please input play file."，并访问全局量 DAT_003230e4，根据条件分支处理。
// 名称：FUN_00011278
// 地址：0x11278
// 组件：eggplayer
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000116c4) */
/* WARNING: Removing unreachable block (ram,0x000116bc) */
/* WARNING: Removing unreachable block (ram,0x00011680) */
/* WARNING: Removing unreachable block (ram,0x000116d6) */
/* WARNING: Removing unreachable block (ram,0x000116e8) */
/* WARNING: Removing unreachable block (ram,0x000116f0) */

undefined4 FUN_00011278(int param_1,int param_2)

{
  bool bVar1;
  FILE *__stream;
  size_t __n;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  size_t __n_00;
  char *local_17c;
  void *local_16c;
  int local_168;
  int *local_164;
  int *local_160;
  uint local_15c;
  uint uStack_158;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined4 local_14c;
  undefined1 local_148;
  undefined2 local_146;
  undefined2 local_144;
  undefined4 local_140;
  undefined1 local_13c;
  undefined2 local_13a;

  _INIT_1();
  local_16c = (void *)0x0;
  local_168 = 0;
  if (param_1 < 2) {
    puts("please input play file.");
    uVar3 = 0xffffffff;
  }
  else {
    DAT_003230e4 = (SPDispControl *)dispctrl::SPDispControl::GetInstance();
    if (DAT_003230e4 == (SPDispControl *)0x0) {
      puts("m_dispctrl getInstance failed");
      uVar3 = 0xffffffff;
    }
    else {
      pcVar7 = *(char **)(param_2 + 4);
      __stream = fopen(pcVar7,"r");
      if (__stream == (FILE *)0x0) {
        printf("open %s failed.\n",pcVar7);
        uVar3 = 0xffffffff;
      }
      else {
        __n = FUN_0001186c(*(undefined4 *)(param_2 + 4));
        if (__n == 0) {
          puts("filebufsize <=0");
          uVar3 = 0xffffffff;
        }
        else {
          DAT_000230d8 = operator_new(0x2c);
          *DAT_000230d8 = 0;
          DAT_000230d8[7] = 0;
          DAT_000230d8[8] = 0;
          DAT_000230d8[9] = 0;
          DAT_000230d8[10] = 0;
          FUN_000119f0();
          pthread_mutex_init((pthread_mutex_t *)(DAT_000230d8 + 1),(pthread_mutexattr_t *)0x0);
          usleep(200000);
          local_17c = &DAT_000230dc;
          fread(&DAT_000230dc,1,__n,__stream);
          memset((UiRenderStreamHeader_s *)&local_14c,0,0x11c);
          local_148 = 0;
          local_14c = 5;
          local_144 = 0x400;
          local_140 = 0x3c;
          local_146 = 600;
          local_13a = 100;
          local_13c = 1;
          pthread_mutex_lock((pthread_mutex_t *)(DAT_000230d8 + 1));
          piVar4 = DAT_000230d8;
          uVar8 = (uint)DAT_003230e0;
          if (uVar8 == 0) {
            iVar2 = video::SPVideoUiRender::create("uiRender",(UiRenderStreamHeader_s *)&local_14c);
            piVar9 = DAT_000230d8;
            *piVar4 = iVar2;
            if (*piVar9 == 0) {
              puts("ui is null");
              return 0xffffffff;
            }
            pthread_mutex_unlock((pthread_mutex_t *)(piVar9 + 1));
            (**(code **)(*(int *)DAT_003230e4 + 0x44))(DAT_003230e4,2,0);
            local_154 = 0x400;
            uStack_150 = 600;
            local_15c = uVar8;
            uStack_158 = uVar8;
            (**(code **)(*(int *)DAT_003230e4 + 8))(DAT_003230e4,1);
            (*(code *)**(undefined4 **)*DAT_000230d8)
                      ((undefined4 *)*DAT_000230d8,&local_16c,&local_168);
            printf("addr = 0x%p, size=%d\n",local_16c,local_168);
            FUN_000118c4();
            if (*DAT_000230d8 == 0) {
LAB_0001143e:
              if (DAT_003230e0 == 0) {
                cVar6 = '\f';
                do {
                  FUN_0001198c();
                  sleep(1);
                  iVar2 = FUN_00011904();
                  if (iVar2 != 0) {
                    puts("play egg file finished ,exit");
                    goto LAB_000114fa;
                  }
                  cVar6 = cVar6 + -1;
                  if (cVar6 == '\0') {
                    puts("timeout exit 10s");
                    goto LAB_000114fa;
                  }
                } while (DAT_003230e0 == 0);
              }
              printf("take_flag1:%d\n",1);
            }
            else {
              pthread_mutex_lock((pthread_mutex_t *)(DAT_000230d8 + 1));
              while (DAT_003230e0 == 0) {
                if (__n - 4 < 2) {
LAB_0001142a:
                  puts("read buf end");
                  pthread_mutex_unlock((pthread_mutex_t *)(DAT_000230d8 + 1));
                  goto LAB_0001143e;
                }
                __n_00 = 1;
                pcVar7 = local_17c + 1;
                while ((((*pcVar7 != '\0' || (pcVar7[1] != '\0')) || (pcVar7[2] != '\0')) ||
                       (pcVar7[3] != '\x01'))) {
                  __n_00 = __n_00 + 1;
                  pcVar7 = pcVar7 + 1;
                  if (__n_00 == __n - 4) goto LAB_0001142a;
                }
                __n = __n - __n_00;
                memcpy(local_16c,local_17c,__n_00);
                iVar2 = (**(code **)(*(int *)*DAT_000230d8 + 4))
                                  ((int *)*DAT_000230d8,0,local_16c,__n_00,0xff,0xff);
                if (iVar2 != 0) {
                  printf("err in render(%d)\n",iVar2);
                  goto LAB_000114fa;
                }
                iVar2 = FUN_00011904();
                if (iVar2 != 0) {
                  printf("playing egg file recv %s break, exit\n","exitnotice");
                  goto LAB_000114fa;
                }
                pthread_mutex_unlock((pthread_mutex_t *)(DAT_000230d8 + 1));
                usleep(33000);
                if (*DAT_000230d8 == 0) goto LAB_0001143e;
                pthread_mutex_lock((pthread_mutex_t *)(DAT_000230d8 + 1));
                local_17c = pcVar7;
              }
              printf("take_flag:%d\n",1);
            }
          }
          else {
            printf("take_flag2:%d\n",1);
          }
LAB_000114fa:
          (**(code **)(*(int *)DAT_003230e4 + 0x3c))(DAT_003230e4,5);
          dispctrl::SPDispControl::ReleaseInstance(DAT_003230e4);
          if (*DAT_000230d8 != 0) {
            printf("mH264Playback->ui:%d\n",(uint)DAT_003230e0);
            video::SPVideoUiRender::destroy((SPVideoUiRender *)*DAT_000230d8);
          }
          fclose(__stream);
          uVar3 = 0;
          if (DAT_000230d8 != (int *)0x0) {
            (**(code **)(*(int *)DAT_000230d8[9] + 0x14))();
            piVar4 = DAT_000230d8;
            resourcemanager::ResourceManager::self();
            (**(code **)(*local_164 + 8))(local_164,piVar4 + 9);
            if (local_160 != (int *)0x0) {
              piVar4 = local_160 + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar4);
                iVar2 = *piVar4;
                bVar1 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar1);
              *piVar4 = iVar2 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar2 == 1) {
                (**(code **)(*local_160 + 8))(local_160);
                piVar4 = local_160 + 2;
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar4);
                  iVar2 = *piVar4;
                  bVar1 = (bool)hasExclusiveAccess(piVar4);
                } while (!bVar1);
                *piVar4 = iVar2 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar2 == 1) {
                  (**(code **)(*local_160 + 0xc))(local_160);
                }
              }
            }
            piVar4 = DAT_000230d8;
            if (DAT_000230d8 != (int *)0x0) {
              piVar9 = (int *)DAT_000230d8[10];
              if (piVar9 != (int *)0x0) {
                piVar5 = piVar9 + 1;
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar5);
                  iVar2 = *piVar5;
                  bVar1 = (bool)hasExclusiveAccess(piVar5);
                } while (!bVar1);
                *piVar5 = iVar2 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar2 == 1) {
                  (**(code **)(*piVar9 + 8))(piVar9);
                  piVar5 = piVar9 + 2;
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar5);
                    iVar2 = *piVar5;
                    bVar1 = (bool)hasExclusiveAccess(piVar5);
                  } while (!bVar1);
                  *piVar5 = iVar2 + -1;
                  DataMemoryBarrier(0x1b);
                  if (iVar2 == 1) {
                    (**(code **)(*piVar9 + 0xc))(piVar9);
                  }
                }
              }
              piVar9 = (int *)piVar4[8];
              if (piVar9 != (int *)0x0) {
                piVar5 = piVar9 + 1;
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar5);
                  iVar2 = *piVar5;
                  bVar1 = (bool)hasExclusiveAccess(piVar5);
                } while (!bVar1);
                *piVar5 = iVar2 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar2 == 1) {
                  (**(code **)(*piVar9 + 8))(piVar9);
                  piVar5 = piVar9 + 2;
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar5);
                    iVar2 = *piVar5;
                    bVar1 = (bool)hasExclusiveAccess(piVar5);
                  } while (!bVar1);
                  *piVar5 = iVar2 + -1;
                  DataMemoryBarrier(0x1b);
                  if (iVar2 == 1) {
                    (**(code **)(*piVar9 + 0xc))(piVar9);
                  }
                }
              }
              operator_delete(piVar4,0x2c);
            }
            uVar3 = 0;
            DAT_000230d8 = (int *)0x0;
          }
        }
      }
    }
  }
  return uVar3;
}
