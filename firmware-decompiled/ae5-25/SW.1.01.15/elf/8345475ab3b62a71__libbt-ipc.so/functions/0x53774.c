// 功能：功能未能确认；可见对 linked_list_remove、btFree 的调用。
// 名称：MessageCancel
// 地址：0x53774
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void MessageCancel(int param_1)

{
  int *piVar1;
  int *piVar2;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_00159a90);
  if (DAT_00159aac != (int *)0x0) {
    piVar2 = DAT_00159aac;
    if (param_1 == 0) {
      do {
        piVar1 = (int *)*piVar2;
        linked_list_remove(&DAT_00159aac,piVar2);
        if ((piVar2[1] != 0) && (piVar2[3] != 0)) {
          btFree();
        }
        btFree(piVar2);
        piVar2 = piVar1;
      } while (piVar1 != (int *)0x0);
    }
    else {
      do {
        while (piVar1 = (int *)*piVar2, param_1 != piVar2[1]) {
          piVar2 = piVar1;
          if (piVar1 == (int *)0x0) goto LAB_0002eb80;
        }
        linked_list_remove(&DAT_00159aac,piVar2);
        if ((piVar2[1] != 0) && (piVar2[3] != 0)) {
          btFree();
        }
        btFree(piVar2);
        piVar2 = piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
LAB_0002eb80:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00159a90);
  return;
}
