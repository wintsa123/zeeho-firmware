// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：pbapQueueSendMsg
// 地址：0x13c16c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbapQueueSendMsg(void *param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;

  iVar5 = __stack_chk_guard;
  puVar2 = (undefined1 *)CsrPmemAlloc(0x108);
  if (puVar2 == (undefined1 *)0x0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
      if (iVar5 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar5 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,0x30e334,0x30e080);
      return;
    }
LAB_0013c25c:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (0xfe < param_2) {
    param_2 = 0xff;
  }
  *(uint *)(puVar2 + 4) = param_2;
  *puVar2 = param_3;
  memset(puVar2 + 8,0,0x100);
  if (param_1 != (void *)0x0) {
    memcpy(puVar2 + 8,param_1,param_2);
  }
  iVar1 = __stack_chk_guard;
  iVar3 = DAT_0047f02c;
  if (DAT_0047f029 == '\0') {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,0x30e344,0x30e080);
    }
    if (iVar5 == __stack_chk_guard) {
      CsrPmemFree(puVar2);
      return;
    }
    goto LAB_0013c25c;
  }
  if (iVar5 != __stack_chk_guard) goto LAB_0013c25c;
  if (DAT_0047f02c < 0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"goc_queue_enqueue qid < 0");
    }
  }
  else if (DAT_0047f02c < 0x33) {
    if ((&DAT_00486478)[DAT_0047f02c] != 0) {
      puVar4 = (undefined4 *)CsrPmemAlloc(0x10);
      puVar4[3] = puVar2;
      puVar4[2] = iVar3;
      iVar5 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00486430);
      if (((iVar5 != 0) && (iVar5 = ap_is_log_enable(), iVar5 != 0)) &&
         (iVar5 = get_log_level(), 0 < iVar5)) {
        __android_log_print(6,&DAT_002fd634,"put msg lock error\n");
      }
      *DAT_00478518 = puVar4;
      puVar4[1] = DAT_00478518;
      DAT_00478518 = puVar4;
      *puVar4 = &DAT_00478514;
      iVar5 = pthread_cond_signal((pthread_cond_t *)&DAT_00486448);
      if (((iVar5 != 0) && (iVar5 = ap_is_log_enable(), iVar5 != 0)) &&
         (iVar5 = get_log_level(), 0 < iVar5)) {
        __android_log_print(6,&DAT_002fd634,"put msg cond_signal error\n");
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00486430);
      uVar6 = 0;
      goto LAB_002c15c6;
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"goc_queue_enqueue handler is null\n");
      uVar6 = 0xffffffff;
      goto LAB_002c15c6;
    }
  }
  else {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"qid more than sequen qid %d",iVar3);
      uVar6 = 0xffffffff;
      goto LAB_002c15c6;
    }
  }
  uVar6 = 0xffffffff;
LAB_002c15c6:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
