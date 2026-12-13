// 功能：功能未能确认；可见对 mutex_lock、__task_pid_nr_ns 的调用。
// 名称：gckOS_DestroyUserVirtualMapping
// 地址：0xc056d174
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_DestroyUserVirtualMapping(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iStack_20;

  iVar3 = *(int *)(param_2 + 0x2c);
  if (param_2 == 0 || param_4 == 0) {
    return 0xffffffff;
  }
  iStack_20 = param_4;
  if (*(int *)(param_1 + 8) == 0) {
    piVar2 = *(int **)(param_2 + 0x20);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
  }
  else {
    mutex_lock();
    piVar2 = *(int **)(param_2 + 0x20);
    if (piVar2 == (int *)0x0) goto LAB_c056d156;
  }
  do {
    while (((piVar2[1] != 0 &&
            (iVar1 = __task_pid_nr_ns(*(undefined4 *)(((uint)&iStack_20 & 0xffffe000) + 0xc),4,0),
            *piVar2 == iVar1)) && (iVar1 = piVar2[2], piVar2[2] = iVar1 + -1, iVar1 + -1 == 0))) {
      (**(code **)(*(int *)(iVar3 + 8) + 0xc))(iVar3,piVar2[1],*(int *)(param_2 + 0xc) << 0xc);
      piVar2[1] = 0;
      piVar2 = (int *)piVar2[4];
      if (piVar2 == (int *)0x0) goto LAB_c056d156;
    }
    piVar2 = (int *)piVar2[4];
  } while (piVar2 != (int *)0x0);
LAB_c056d156:
  if (*(int *)(param_1 + 8) != 0) {
    mutex_unlock();
  }
  return 0;
}
