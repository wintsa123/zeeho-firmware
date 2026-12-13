// 功能：功能未能确认；可见对 seq_printf、gckOS_AcquireMutex 的调用。
// 名称：gc_clients_show
// 地址：0xc0569b68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0569c28) */

undefined4 gc_clients_show(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_38 [28];

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 4);
  iVar4 = *(int *)(iVar1 + 4);
  if ((iVar4 == 0) && (iVar4 = *(int *)(iVar1 + 8), iVar4 == 0)) {
    iVar4 = *(int *)(iVar1 + 0xc);
  }
  seq_printf(param_1,"%-8s%s\n",&DAT_c074e20c,&DAT_c076590c);
  iVar3 = 0;
  seq_printf(param_1,"------------------------\n");
  gckOS_AcquireMutex(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(*(int *)(iVar4 + 0x30) + 0x40),
                     0xffffffff);
  iVar1 = *(int *)(iVar4 + 0x30);
  do {
    piVar2 = *(int **)(iVar1 + iVar3 * 4);
    if (piVar2 != (int *)0x0) {
      do {
        iVar1 = piVar2[2];
        gckOS_ZeroMemory(auStack_38,0x18);
        gckOS_GetProcessNameByPid(iVar1,0x18,auStack_38);
        seq_printf(param_1,"%-8d%s\n",iVar1,auStack_38);
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
      iVar1 = *(int *)(iVar4 + 0x30);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x10);
  gckOS_ReleaseMutex(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar1 + 0x40));
  return 0;
}
