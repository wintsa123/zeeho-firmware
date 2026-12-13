// 功能：功能未能确认；可见对 gckOS_AcquireMutex、seq_printf 的调用。
// 名称：gc_db_show
// 地址：0xc0569c80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0569e14) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gc_db_show(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_40 [28];

  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 4);
  iVar7 = *(int *)(iVar2 + 4);
  if ((iVar7 == 0) && (iVar7 = *(int *)(iVar2 + 8), iVar7 == 0)) {
    iVar7 = *(int *)(iVar2 + 0xc);
  }
  gckOS_AcquireMutex(*(undefined4 *)(iVar7 + 4),*(undefined4 *)(*(int *)(iVar7 + 0x30) + 0x40),
                     0xffffffff);
  iVar2 = *(int *)(iVar7 + 0x30);
  iVar1 = *(int *)(iVar2 + 0x60);
  iVar3 = *(int *)(iVar2 + 100);
  if (iVar1 == 0 && iVar3 == 0) {
  }
  else {
    *(undefined4 *)(iVar2 + 0x60) = 0;
    *(undefined4 *)(iVar2 + 100) = 0;
    _DAT_c08496f0 = iVar1;
    _DAT_c08496f4 = iVar3;
  }
  seq_printf(param_1,"GPU Idle: %llu ns\n",_DAT_c08496f0,_DAT_c08496f4);
  iVar2 = *(int *)(iVar7 + 0x30);
  iVar1 = 0;
  do {
    piVar5 = *(int **)(iVar2 + iVar1 * 4);
    if (piVar5 != (int *)0x0) {
      do {
        iVar2 = piVar5[2];
        piVar6 = piVar5 + 0xe9;
        gckOS_ZeroMemory(auStack_40,0x18);
        gckOS_GetProcessNameByPid(iVar2,0x18,auStack_40);
        seq_printf(param_1,
                   "--------------------------------------------------------------------------------\n"
                  );
        seq_printf(param_1,"Process: %-8d %s\n",iVar2,auStack_40);
        seq_printf(param_1,"Records:\n");
        seq_printf(param_1,"%s%8s%16s%16s%16s\n",&DAT_c07659ec,&DAT_c07659e8,"Data","Physical",
                   "Bytes");
        do {
          piVar6 = piVar6 + 1;
          for (piVar4 = (int *)*piVar6; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
            seq_printf(param_1,"%4d%8d%16p%16p%16zu\n",piVar4[2],*(undefined4 *)(*piVar4 + 8),
                       piVar4[3],piVar4[4],piVar4[5]);
          }
        } while (piVar5 + 0x119 != piVar6);
        seq_printf(param_1,"Counters:\n");
        _ShowCounters(param_1,piVar5);
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
      iVar2 = *(int *)(iVar7 + 0x30);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x10);
  gckOS_ReleaseMutex(*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar2 + 0x40));
  return 0;
}
