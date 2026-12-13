// 功能：功能未能确认；可见对 linked_list_remove、btFree 的调用。
// 名称：libMessageCancel
// 地址：0x538f0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void libMessageCancel(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_00159a90);
  if (DAT_00159aac != (int *)0x0) {
    if (param_1 == 0) {
      piVar4 = DAT_00159aac;
      if (param_2 == 0) {
        do {
          piVar3 = (int *)*piVar4;
          linked_list_remove(&DAT_00159aac,piVar4);
          if ((piVar4[1] != 0) && (piVar4[3] != 0)) {
            btFree();
          }
          btFree(piVar4);
          piVar4 = piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        iVar2 = DAT_00159aac[3];
        piVar3 = (int *)*DAT_00159aac;
        while( true ) {
          piVar1 = piVar3;
          if (param_2 == iVar2) {
            linked_list_remove(&DAT_00159aac,piVar4);
            if ((piVar4[1] != 0) && (piVar4[3] != 0)) {
              btFree();
            }
            btFree(piVar4);
          }
          if (piVar1 == (int *)0x0) break;
          iVar2 = piVar1[3];
          piVar3 = (int *)*piVar1;
          piVar4 = piVar1;
        }
      }
    }
    else {
      piVar4 = DAT_00159aac;
      if (param_2 == 0) {
        do {
          piVar3 = (int *)*piVar4;
          if (param_1 == piVar4[4]) {
            linked_list_remove(&DAT_00159aac,piVar4);
            if ((piVar4[1] != 0) && (piVar4[3] != 0)) {
              btFree();
            }
            btFree(piVar4);
            break;
          }
          piVar4 = piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        do {
          piVar3 = (int *)*piVar4;
          if ((param_1 == piVar4[4]) && (param_2 == piVar4[3])) {
            linked_list_remove(&DAT_00159aac,piVar4);
            if ((piVar4[1] != 0) && (piVar4[3] != 0)) {
              btFree();
            }
            btFree(piVar4);
            break;
          }
          piVar4 = piVar3;
        } while (piVar3 != (int *)0x0);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00159a90);
  return;
}
