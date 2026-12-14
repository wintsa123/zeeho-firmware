// 功能：实现 black_list_clear_by_addr：清理、释放相关资源或注销对象；调用 pthread_mutex_lock、pthread_mutex_unlock、is_log_enable、get_log_level、__android_log_print，使用字符串 "goc-ipc"，并访问全局量 DAT_0003e488，根据条件分支处理。
// 名称：black_list_clear_by_addr
// 地址：0x16f20
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* black_list_clear_by_addr(BTAddr_*) */

void black_list_clear_by_addr(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  BTAddr_ *__s;
  int iVar5;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e488);
  iVar5 = DAT_00041c50;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e488);
  iVar2 = is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar5 != 0) goto LAB_00016f62;
LAB_00017068:
    iVar5 = is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,"goc-ipc","black list is empty");
    }
  }
  else {
    __android_log_print(4,"goc-ipc","black_list_clear_by_addr black list head:%x",DAT_0003e4a0);
    if (iVar5 == 0) goto LAB_00017068;
LAB_00016f62:
    if (((((*param_1 != (BTAddr_)0xff) || (param_1[1] != (BTAddr_)0xff)) ||
         (param_1[2] != (BTAddr_)0xff)) ||
        ((param_1[3] != (BTAddr_)0xff || (param_1[4] != (BTAddr_)0xff)))) ||
       (param_1[5] != (BTAddr_)0xff)) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e488);
      if (0 < iVar5) {
        __s = (BTAddr_ *)&DAT_0003e4a8;
        iVar2 = 0;
        do {
          iVar3 = addr_equal(param_1,__s);
          if (iVar3 != 0) {
            iVar3 = is_log_enable();
            if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
              __android_log_print(4,"goc-ipc","find clear addr:%d",iVar2);
            }
            iVar5 = iVar5 + -1;
            if (iVar5 == iVar2) {
              memset(__s,0,0x2c8);
              (&DAT_0003e4d8)[iVar2 * 0xb2] = 0xffffffff;
            }
            else {
              memcpy(&DAT_0003e4a8 + iVar2 * 0x2c8,&DAT_0003e4a8 + iVar5 * 0x2c8,0x2c8);
              memset(&DAT_0003e4a8 + iVar5 * 0x2c8,0,0x2c8);
              (&DAT_0003e4d8)[iVar5 * 0xb2] = 0xffffffff;
            }
            DAT_00041c50 = DAT_00041c50 + -1;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e488);
            uVar4 = 1;
            goto LAB_00016ff2;
          }
          iVar2 = iVar2 + 1;
          __s = __s + 0x2c8;
        } while (iVar2 != iVar5);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e488);
      uVar4 = 0;
      goto LAB_00016ff2;
    }
    iVar5 = is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,"goc-ipc","clear all rule");
    }
  }
  black_list_clear_all();
  uVar4 = 1;
LAB_00016ff2:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
