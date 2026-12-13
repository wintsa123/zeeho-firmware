// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：Blueware_Main_Thread
// 地址：0x53c6c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00053ea0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Blueware_Main_Thread(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  timeval *__timeout;
  uint uVar6;
  timeval local_138;
  undefined1 auStack_12c [12];
  fd_set fStack_120;
  fd_set fStack_a0;

  local_138.tv_sec = 0;
  local_138.tv_usec = 0;
  memset(&fStack_120,0,0x80);
  memset(&fStack_a0,0,0x80);
  uVar5 = 0xffffffff;
  linked_list_iterator_init(auStack_12c,&DAT_00159aa8);
LAB_00053caa:
  iVar1 = linked_list_iterator_has_next(auStack_12c);
  if (iVar1 != 0) {
    while( true ) {
      iVar1 = linked_list_iterator_next(auStack_12c);
      uVar3 = *(uint *)(iVar1 + 4);
      if ((int)uVar3 < 0) break;
      iVar4 = (int)uVar3 >> 5;
      if ((*(uint *)(iVar1 + 8) & 2) == 0) {
        if (-1 < *(int *)(iVar1 + 8) << 0x1d) break;
      }
      else {
        uVar6 = *(uint *)(iVar1 + 8);
        if ((int)uVar5 < (int)uVar3) {
          uVar5 = uVar3;
        }
        fStack_120.fds_bits[iVar4] = fStack_120.fds_bits[iVar4] | 1 << (uVar3 & 0x1f);
        if ((uVar6 & 4) == 0) break;
      }
      if ((int)uVar5 < (int)uVar3) {
        uVar5 = uVar3;
      }
      fStack_a0.fds_bits[iVar4] = 1 << (uVar3 & 0x1f) | fStack_a0.fds_bits[iVar4];
      iVar1 = linked_list_iterator_has_next(auStack_12c);
      if (iVar1 == 0) goto LAB_00053d18;
    }
    goto LAB_00053caa;
  }
LAB_00053d18:
  iVar1 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00159a90);
  iVar4 = DAT_00159aac;
  if (DAT_00159ab8 == 0) {
    __timeout = (timeval *)0x0;
    if (DAT_00159aac != 0) {
      iVar2 = run_loop_get_time_stamp();
      iVar2 = *(int *)(iVar4 + 8) - iVar2;
      if (iVar2 < 1) {
        local_138.tv_usec = 5000;
      }
      else {
        iVar1 = iVar2 / 1000;
        local_138.tv_usec = (iVar2 % 1000) * 1000;
      }
      __timeout = &local_138;
      local_138.tv_sec = iVar1;
    }
  }
  else {
    __timeout = &local_138;
    local_138.tv_sec = 0;
    local_138.tv_usec = 0;
    DAT_00159ab8 = iVar1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00159a90);
  select(uVar5 + 1,&fStack_120,&fStack_a0,(fd_set *)0x0,__timeout);
  _DAT_00159ab0 = 0;
  linked_list_iterator_init(auStack_12c,&DAT_00159aa8);
  while( true ) {
    do {
      iVar1 = linked_list_iterator_has_next(auStack_12c);
      if ((iVar1 == 0) || (_DAT_00159ab0 != 0)) goto LAB_00053d86;
      iVar1 = linked_list_iterator_next(auStack_12c);
      uVar5 = *(uint *)(iVar1 + 4);
    } while ((int)uVar5 < 0);
    if ((1 << (uVar5 & 0x1f) & fStack_120.fds_bits[(int)uVar5 >> 5]) != 0) {
      (**(code **)(iVar1 + 0xc))(2);
    }
    if (_DAT_00159ab0 != 0) break;
    uVar3 = *(uint *)(iVar1 + 4);
    uVar5 = uVar3 & 0x1f;
    if (-1 < (int)-uVar3) {
      uVar5 = -(-uVar3 & 0x1f);
    }
    if ((1 << (uVar5 & 0xff) & fStack_a0.fds_bits[(int)(uVar3 + 0x1f & (int)uVar3 >> 0x20) >> 5]) !=
        0) {
      (**(code **)(iVar1 + 0xc))(4);
    }
  }
LAB_00053d86:
  linked_list_iterator_init(auStack_12c,&DAT_00159aa8);
  while (iVar1 = linked_list_iterator_has_next(auStack_12c), iVar1 != 0) {
    iVar1 = linked_list_iterator_next(auStack_12c);
    if (*(int *)(iVar1 + 8) << 0x1f < 0) {
      (**(code **)(iVar1 + 0xc))(1);
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00159a90);
  uVar5 = run_loop_get_time_stamp();
  iVar1 = DAT_00159aac;
  if ((DAT_00159aac != 0) && (*(uint *)(DAT_00159aac + 8) <= uVar5)) {
    linked_list_remove(&DAT_00159aac,DAT_00159aac);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00159a90);
    (**(code **)(iVar1 + 0x10))(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 0xc));
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00159a90);
    if ((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
      btFree();
    }
    btFree(iVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00159a90);
  return 1;
}
