// 功能：功能未能确认；可见对 memcmp、linked_list_remove 的调用。
// 名称：MessageCancel2
// 地址：0x537fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* MessageCancel2(unsigned int, void*) */

void MessageCancel2(uint param_1,void *param_2)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  int *piVar4;

  if (param_2 == (void *)0x0) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00159a90);
  if (DAT_00159aac != (int *)0x0) {
    piVar3 = DAT_00159aac;
    if (param_1 == 0) {
      do {
        pbVar2 = (byte *)piVar3[3];
        piVar4 = (int *)*piVar3;
        if (((pbVar2 != (byte *)0x0) && ((uint)*pbVar2 == (uint)*(byte *)param_2)) &&
           (iVar1 = memcmp((void *)((int)param_2 + 1),pbVar2 + 1,(uint)*pbVar2), iVar1 == 0))
        goto LAB_00053874;
        piVar3 = piVar4;
      } while (piVar4 != (int *)0x0);
    }
    else {
      do {
        while (piVar4 = (int *)*piVar3, param_1 == piVar3[1]) {
          pbVar2 = (byte *)piVar3[3];
          if (((pbVar2 != (byte *)0x0) && ((uint)*pbVar2 == (uint)*(byte *)param_2)) &&
             (iVar1 = memcmp((void *)((int)param_2 + 1),pbVar2 + 1,(uint)*pbVar2), iVar1 == 0))
          goto LAB_00053874;
          piVar3 = piVar4;
          if (piVar4 == (int *)0x0) goto LAB_0002eb80;
        }
        piVar3 = piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
LAB_0002eb80:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00159a90);
  return;
LAB_00053874:
  linked_list_remove(&DAT_00159aac,piVar3);
  if ((piVar3[1] != 0) && (piVar3[3] != 0)) {
    btFree();
  }
  btFree(piVar3);
  goto LAB_0002eb80;
}
