// 功能：实现 spp_socket_thread：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、syscall、__android_log_print、prctl，使用字符串 "%s thread tid=%d "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：spp_socket_thread
// 地址：0x2bb3a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_socket_thread(void)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  __suseconds_t *p_Var4;
  uint uVar5;
  undefined4 *__s;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  bool bVar9;
  undefined4 local_b8;
  timeval local_b4;
  fd_set local_ac;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    lVar2 = syscall(0xe0);
    __android_log_print(4,&DAT_002fd634,"%s thread tid=%d\n","spp_socket_thread",lVar2);
  }
  prctl(0xf,"spp_socket_thread");
  iVar1 = ap_has_spp();
  if (iVar1 == 0) {
    if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  uVar7 = 0xffffffff;
  local_b8 = 0;
  do {
    p_Var4 = &local_b4.tv_usec;
    do {
      p_Var4 = p_Var4 + 1;
      *p_Var4 = 0;
    } while (p_Var4 != local_ac.fds_bits + 0x1f);
    __s = &DAT_0048625c;
    do {
      if (__s[-4] != -1) {
        iVar1 = fcntl(__s[-4],3,&local_b8);
        if (iVar1 < 0) {
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
            __android_log_print(6,&DAT_002fd634,"%s(%d): socket error,close\n","spp_socket_thread",
                                0x141);
          }
          close(__s[-4]);
          __s[-4] = 0xffffffff;
          memset(__s,0,0xf);
          if (*(char *)(__s + -3) != -1) {
            spp_disconnect();
            *(undefined1 *)(__s + -3) = 0xff;
          }
          *(undefined1 *)(__s + -5) = 0;
        }
        else {
          uVar5 = __s[-4];
          bVar9 = uVar7 < uVar5;
          if ((int)uVar7 < (int)uVar5) {
            uVar7 = uVar5;
          }
          uVar3 = uVar5 + 0x1f & (int)uVar5 >> 0x20;
          if (bVar9) {
            uVar3 = uVar5;
          }
          local_ac.fds_bits[(int)uVar3 >> 5] =
               local_ac.fds_bits[(int)uVar3 >> 5] | 1 << ((int)uVar5 % 0x20 & 0xffU);
        }
      }
      __s = __s + 10;
    } while (__s != (undefined4 *)0x4863ec);
    if (uVar7 != 0xffffffff) {
      local_b4.tv_usec = 0;
      local_b4.tv_sec = 1;
      iVar1 = select(uVar7 + 1,&local_ac,(fd_set *)0x0,(fd_set *)0x0,&local_b4);
      if (0 < iVar1) {
        puVar8 = &DAT_00486248;
        iVar1 = 0;
LAB_002bb4e6:
        do {
          uVar5 = *(uint *)(puVar8 + 4);
          if (uVar5 != 0xffffffff) {
            uVar3 = uVar5 + 0x1f & (int)uVar5 >> 0x20;
            if (((int)uVar5 >> 0x1e & 1U) == 0) {
              uVar3 = uVar5;
            }
            if ((local_ac.fds_bits[(int)uVar3 >> 5] >> ((int)uVar5 % 0x20 & 0xffU)) << 0x1f < 0) {
              iVar6 = iVar1 + 1;
              FUN_002bae90(iVar1);
              puVar8 = puVar8 + 0x28;
              iVar1 = iVar6;
              if (iVar6 == 10) break;
              goto LAB_002bb4e6;
            }
          }
          iVar1 = iVar1 + 1;
          puVar8 = puVar8 + 0x28;
        } while (iVar1 != 10);
      }
    }
    usleep(1000);
  } while( true );
}
