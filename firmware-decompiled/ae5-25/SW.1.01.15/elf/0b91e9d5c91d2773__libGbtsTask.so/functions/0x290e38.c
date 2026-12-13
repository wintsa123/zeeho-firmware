// 功能：释放内存。
// 名称：CsrPmemFree
// 地址：0x290e38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrPmemFree(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  void *__ptr;

  iVar1 = __stack_chk_guard;
  if (param_1 != 0) {
    __ptr = (void *)(param_1 + -0xc);
    if (*(int *)(param_1 + -0xc) == -0x766803eb) {
      if (*(int *)((int)__ptr + *(int *)(param_1 + -4) + 0xc) != -0x73116e0b) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,
                              "==============================================================");
        }
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,
                              "=======================tail error===========================");
        }
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,
                              "error block tail_magic:0x%X malloc_address:%p return address:%p",
                              *(undefined4 *)((int)__ptr + *(int *)(param_1 + -4) + 0xc),
                              *(undefined4 *)(param_1 + -8));
        }
        goto LAB_00290e84;
      }
    }
    else {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,
                            "==============================================================");
      }
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,
                            "=======================header error===========================");
      }
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,
                            "error block header_magic:0x%X malloc_address:%p return address:%p",
                            *(undefined4 *)(param_1 + -0xc),*(undefined4 *)(param_1 + -8));
      }
LAB_00290e84:
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,
                            "==============================================================");
      }
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0047f3b0);
    piVar3 = (int *)0x47f3c4;
    uVar4 = *(uint *)(param_1 + -4);
    iVar2 = 0;
    DAT_004833d8 = DAT_004833d8 + 1;
    DAT_004833dc = DAT_004833dc + uVar4;
    do {
      piVar3 = piVar3 + 1;
      if ((void *)*piVar3 != (void *)0x0 && __ptr == (void *)*piVar3) {
        (&DAT_0047f3c8)[iVar2] = 0;
        break;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x1000);
    if (uVar4 <= DAT_004833d0) {
      DAT_004833d0 = DAT_004833d0 - uVar4;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047f3b0);
    if (__ptr != (void *)0x0) {
      if (iVar1 == __stack_chk_guard) {
        free(__ptr);
        return;
      }
      goto LAB_0029101c;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0029101c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
