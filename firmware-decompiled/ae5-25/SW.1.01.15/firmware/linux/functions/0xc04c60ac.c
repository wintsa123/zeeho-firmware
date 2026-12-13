// 功能：功能未能确认；可见对 get_pid_task、memcmp 的调用。
// 名称：proc_pident_lookup
// 地址：0xc04c60ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_pident_lookup(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  size_t __n;
  undefined4 *puVar6;

  iVar2 = get_pid_task(*(undefined4 *)(param_1 + -0x28),0,param_3,param_4,param_4);
  if (iVar2 == 0) {
    return 0xfffffffe;
  }
  puVar6 = param_3 + param_4 * 6 + -6;
  if (param_3 <= puVar6) {
    __n = *(size_t *)(param_2 + 0x1c);
    do {
      if ((param_3[1] == __n) &&
         (iVar3 = memcmp(*(void **)(param_2 + 0x20),(void *)*param_3,__n), iVar3 == 0)) {
        uVar5 = proc_pident_instantiate(param_1,param_2,iVar2,param_3);
        goto LAB_c04c60f0;
      }
      param_3 = param_3 + 6;
    } while (param_3 <= puVar6);
  }
  uVar5 = 0xfffffffe;
LAB_c04c60f0:
  piVar4 = (int *)(iVar2 + 8);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __put_task_struct(iVar2);
    return uVar5;
  }
  return uVar5;
}
