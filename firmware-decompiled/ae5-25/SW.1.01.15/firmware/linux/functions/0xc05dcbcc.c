// 功能：功能未能确认；可见对 dev_printk、HintPreloadData 的调用。
// 名称：ncm_notify_complete
// 地址：0xc05dcbcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ncm_notify_complete(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = param_2[8];
  piVar4 = *(int **)(*(int *)(iVar3 + 0x18) + 0x1c);
  iVar2 = param_2[0xb];
  if (iVar2 != -0x68) {
    if (iVar2 == 0) {
      dev_printk(&DAT_c0753818,*piVar4 + 0x38,"Notification %02x sent\n",
                 *(undefined1 *)(*param_2 + 1));
      piVar4 = (int *)(iVar3 + 0xbc);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + -1;
      ncm_do_notify(iVar3);
      return;
    }
    if (iVar2 != -0x6c) {
      dev_printk(&DAT_c0753818,*piVar4 + 0x38,"event %02x --> %d\n",*(undefined1 *)(*param_2 + 1),
                 iVar2);
      piVar4 = (int *)(iVar3 + 0xbc);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + -1;
      ncm_do_notify(iVar3);
      return;
    }
  }
  *(undefined4 *)(iVar3 + 0xbc) = 0;
  *(undefined1 *)(iVar3 + 0xb8) = 0;
  ncm_do_notify(iVar3);
  return;
}
