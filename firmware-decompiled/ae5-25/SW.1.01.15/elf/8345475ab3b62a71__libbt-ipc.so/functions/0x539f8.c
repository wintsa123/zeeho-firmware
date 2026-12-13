// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：libMessageInQueue
// 地址：0x539f8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 libMessageInQueue(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_00159a90);
  uVar3 = 0;
  if (DAT_00159aac != (int *)0x0) {
    piVar2 = DAT_00159aac;
    if (param_1 == 0) {
      do {
        uVar3 = 0;
        if ((undefined4 *)*piVar2 == (undefined4 *)0x0) goto LAB_00053a1e;
        piVar2 = *(int **)*piVar2;
      } while (piVar2 != (int *)0x0);
      uVar3 = 0;
    }
    else if (param_2 == 0) {
      do {
        piVar1 = (int *)*piVar2;
        if (piVar2[4] == param_1) {
          uVar3 = 1;
          break;
        }
        uVar3 = 0;
        piVar2 = piVar1;
      } while (piVar1 != (int *)0x0);
    }
    else {
      do {
        piVar1 = (int *)*piVar2;
        if ((param_1 == piVar2[4]) && (param_2 == piVar2[3])) {
          uVar3 = 1;
          break;
        }
        uVar3 = 0;
        piVar2 = piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
LAB_00053a1e:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00159a90);
  return uVar3;
}
