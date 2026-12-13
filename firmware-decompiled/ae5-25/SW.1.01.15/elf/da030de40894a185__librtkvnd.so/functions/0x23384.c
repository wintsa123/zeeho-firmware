// 功能：功能未能确认；可见对 bw_debug、ListAddToTail 的调用。
// 名称：Rtk_Service_Vendorcmd_Hook
// 地址：0x23384
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void Rtk_Service_Vendorcmd_Hook(undefined2 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (DAT_00049314 == 0) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)(DAT_00049314 + 0x4c));
  iVar2 = DAT_00049314;
  if ((DAT_00049314 == 0) || (*(char *)(DAT_00049314 + 0x6c) == '\0')) {
    bw_debug(stdout,"rtkbt service is null or cmdqueue stop");
  }
  else {
    pvVar3 = malloc(0x18);
    if (pvVar3 != (void *)0x0) {
      uVar4 = *(undefined4 *)(param_1 + 2);
      uVar1 = *(undefined1 *)(param_1 + 1);
      uVar5 = *(undefined4 *)(param_1 + 4);
      *(undefined2 *)((int)pvVar3 + 0xc) = *param_1;
      *(undefined4 *)((int)pvVar3 + 8) = param_2;
      *(undefined4 *)((int)pvVar3 + 0x10) = uVar4;
      *(undefined1 *)((int)pvVar3 + 0xe) = uVar1;
      *(undefined4 *)((int)pvVar3 + 0x14) = uVar5;
      ListAddToTail(pvVar3,iVar2 + 0x44);
      pthread_mutex_unlock((pthread_mutex_t *)(DAT_00049314 + 0x4c));
      sem_post((sem_t *)(DAT_00049314 + 0x20));
      return;
    }
    bw_debug(stdout,"rtkqueue_data: allocate error");
    if (*(char *)(param_1 + 1) != '\0') {
      free(*(void **)(param_1 + 2));
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(DAT_00049314 + 0x4c));
  return;
}
