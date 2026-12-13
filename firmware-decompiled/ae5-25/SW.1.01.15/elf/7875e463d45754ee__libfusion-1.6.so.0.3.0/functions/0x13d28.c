// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_00013d28
// 地址：0x13d28
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00013d28(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  pthread_mutex_t *__mutex;
  int local_38;

  __mutex = (pthread_mutex_t *)(param_2 + 0x240);
  do {
    direct_mutex_lock(__mutex);
    iVar2 = *(int *)(param_2 + 0x2b8);
joined_r0x00013e2e:
    if (iVar2 == 0) {
      iVar2 = pthread_cond_wait((pthread_cond_t *)(param_2 + 600),__mutex);
      if (iVar2 != 0) {
        piVar3 = __errno_location();
        errno2result(*piVar3);
      }
      iVar2 = *(int *)(param_2 + 0x2b8);
    }
    local_38 = iVar2 + 0x10000;
    if (*(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 0xf) != 0) {
      iVar6 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 7);
      pbVar4 = Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 7;
      if (iVar6 != *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 0xb)) {
        if (*(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 0xb) <= iVar6) goto LAB_00013e46;
        goto LAB_00013d5a;
      }
LAB_00013e74:
      iVar7 = *(int *)(iVar2 + 4);
      iVar5 = *(int *)(iVar2 + 8);
      iVar6 = iVar2;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 8) = iVar5;
        iVar6 = *(int *)(param_2 + 0x2b8);
      }
      if (iVar2 == iVar6) {
        *(int *)(param_2 + 0x2b8) = iVar7;
      }
      else {
        *(int *)(iVar5 + 4) = iVar7;
        iVar7 = iVar2;
      }
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      iVar6 = *(int *)(param_2 + 700);
      if (iVar6 == 0) {
        *(int *)(iVar2 + 8) = iVar2;
        *(int *)(param_2 + 700) = iVar2;
        iVar2 = iVar7;
      }
      else {
        iVar5 = *(int *)(iVar6 + 8);
        *(int *)(iVar2 + 8) = iVar5;
        *(int *)(iVar6 + 8) = iVar2;
        *(int *)(iVar5 + 4) = iVar2;
        iVar2 = iVar7;
      }
      goto joined_r0x00013e2e;
    }
    iVar6 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 7);
    pbVar4 = Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 7;
    if (iVar6 < *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 0xb)) goto LAB_00013d5a;
LAB_00013e46:
    iVar2 = pthread_cond_wait((pthread_cond_t *)(param_2 + 600),__mutex);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_2 + 0x2b8);
      iVar6 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 0xf);
    }
    else {
      piVar3 = __errno_location();
      errno2result(*piVar3);
      iVar2 = *(int *)(param_2 + 0x2b8);
      iVar6 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 0xf);
    }
    local_38 = iVar2 + 0x10000;
    if (iVar6 != 0) {
      iVar6 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 7);
      pbVar4 = Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 7;
      if (iVar6 != *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 0xb)) goto LAB_00013d5a;
      goto LAB_00013e74;
    }
    iVar6 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 7);
    pbVar4 = Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 7;
LAB_00013d5a:
    iVar7 = iVar6 + 0x34;
    piVar3 = (int *)(iVar2 + iVar6 + 0x10);
    cVar1 = *(char *)(param_2 + 0x18);
    if (piVar3[4] << 0x1f < 0) {
      iVar7 = iVar7 + piVar3[7];
    }
    *(uint *)pbVar4 = iVar7 + 3U & 0xfffffffc;
    if (cVar1 != '\0') {
      direct_mutex_unlock(__mutex);
      return 0;
    }
    direct_mutex_unlock(__mutex);
    if ((code *)piVar3[2] == (code *)0x0) {
      if ((code *)piVar3[1] == (code *)0x0) {
        if (*piVar3 == 1) {
          iVar6 = piVar3[3];
          pthread_mutex_lock((pthread_mutex_t *)(iVar6 + 8));
          iVar2 = *(int *)(iVar6 + 4);
          if (iVar2 != 0) {
            iVar7 = *(int *)(iVar2 + 4);
            if (*(int *)(iVar2 + 0x14) == piVar3[5]) goto LAB_00013ffa;
LAB_00013fea:
            iVar2 = iVar7;
            if (iVar7 != 0) {
              while (iVar7 = *(int *)(iVar2 + 4), *(int *)(iVar2 + 0x14) == piVar3[5]) {
LAB_00013ffa:
                iVar5 = (**(code **)(iVar2 + 0xc))(piVar3[6],*(undefined4 *)(iVar2 + 0x10));
                if (iVar5 != 1) break;
                iVar8 = *(int *)(iVar2 + 4);
                iVar5 = *(int *)(iVar2 + 8);
                if (iVar8 == 0) {
                  *(int *)(*(int *)(iVar6 + 4) + 8) = iVar5;
                }
                else {
                  *(int *)(iVar8 + 8) = iVar5;
                }
                if (iVar2 == *(int *)(iVar6 + 4)) {
                  *(int *)(iVar6 + 4) = iVar8;
                }
                else {
                  *(int *)(iVar5 + 4) = iVar8;
                }
                *(undefined4 *)(iVar2 + 4) = 0;
                *(undefined4 *)(iVar2 + 8) = 0;
                iVar2 = iVar7;
                if (iVar7 == 0) goto LAB_00014026;
              }
              goto LAB_00013fea;
            }
          }
LAB_00014026:
          pthread_mutex_unlock((pthread_mutex_t *)(iVar6 + 8));
        }
        else if (*piVar3 == 2) {
          fusion_reactor_free(piVar3[3]);
        }
      }
      else {
        iVar2 = (*(code *)piVar3[1])(1,piVar3[5],piVar3[6],piVar3[3],0,piVar3 + 8);
        if ((iVar2 == 1) && (-1 < *direct_config << 0x1d)) {
          direct_messages_warn("event_dispatcher_loop","fusion.c",0xb67,"RETAIN!\n");
        }
      }
    }
    else {
      iVar2 = (*(code *)piVar3[2])
                        (1,piVar3[5],piVar3[6],piVar3[7],piVar3[3],0,piVar3[9],piVar3[10],
                         piVar3 + 0xb);
      if ((iVar2 == 1) && (-1 < *direct_config << 0x1d)) {
        direct_messages_warn("event_dispatcher_loop","fusion.c",0xb63,"RETAIN!\n");
      }
    }
    if (-1 < piVar3[4] << 0x1f) {
      direct_mutex_lock(param_2 + 0x2c0);
      piVar3[0xc] = 1;
      iVar2 = pthread_cond_broadcast((pthread_cond_t *)(param_2 + 0x2d8));
      if (iVar2 != 0) {
        piVar3 = __errno_location();
        errno2result(*piVar3);
      }
      direct_mutex_unlock(param_2 + 0x2c0);
    }
    direct_mutex_lock(__mutex);
    *(int *)(local_38 + 0x20) = *(int *)(local_38 + 0x20) + -1;
    iVar2 = pthread_cond_signal((pthread_cond_t *)(param_2 + 0x288));
    if (iVar2 != 0) {
      piVar3 = __errno_location();
      errno2result(*piVar3);
    }
    iVar2 = *(int *)(param_2 + 700);
    if (((iVar2 != 0) && (*(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 0x13) == 0)) &&
       (*(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar2 + 0x17) == 0)) {
      iVar5 = *(int *)(iVar2 + 4);
      iVar7 = *(int *)(iVar2 + 8);
      iVar6 = iVar2;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 8) = iVar7;
        iVar6 = *(int *)(param_2 + 700);
      }
      if (iVar2 == iVar6) {
        *(int *)(param_2 + 700) = iVar5;
      }
      else {
        *(int *)(iVar7 + 4) = iVar5;
      }
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      direct_free();
    }
    direct_mutex_unlock(__mutex);
    if (*(int *)(param_2 + 4) == 0) {
      return 0;
    }
  } while( true );
}
