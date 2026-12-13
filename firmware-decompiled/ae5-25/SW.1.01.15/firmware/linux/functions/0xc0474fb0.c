// 功能：功能未能确认；可见对 global_dirty_limits、wb_calc_thresh 的调用。
// 名称：bdi_debug_stats_show
// 地址：0xc0474fb0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bdi_debug_stats_show(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iStack_30;
  int aiStack_2c [2];

  piVar7 = *(int **)(param_1 + 0x48);
  piVar3 = piVar7 + 0xf;
  piVar2 = (int *)*piVar3;
  if (piVar3 == piVar2) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      piVar2 = (int *)*piVar2;
      iVar4 = iVar4 + 1;
    } while (piVar3 != piVar2);
  }
  iVar5 = 0;
  for (piVar3 = (int *)piVar7[0x11]; piVar7 + 0x11 != piVar3; piVar3 = (int *)*piVar3) {
    iVar5 = iVar5 + 1;
  }
  iVar6 = 0;
  for (piVar3 = (int *)piVar7[0x13]; piVar7 + 0x13 != piVar3; piVar3 = (int *)*piVar3) {
    iVar6 = iVar6 + 1;
  }
  iVar8 = 0;
  piVar3 = (int *)piVar7[0x15];
  while (piVar7 + 0x15 != piVar3) {
    piVar2 = piVar3 + -8;
    piVar3 = (int *)*piVar3;
    if (*piVar2 << 0x14 < 0) {
      iVar8 = iVar8 + 1;
    }
  }
  global_dirty_limits(&iStack_30,aiStack_2c);
  iVar1 = wb_calc_thresh(piVar7 + 0xc,aiStack_2c[0]);
  seq_printf(param_1,
             "BdiWriteback:       %10lu kB\nBdiReclaimable:     %10lu kB\nBdiDirtyThresh:     %10lu kB\nDirtyThresh:        %10lu kB\nBackgroundThresh:   %10lu kB\nBdiDirtied:         %10lu kB\nBdiWritten:         %10lu kB\nBdiWriteBandwidth:  %10lu kBps\nb_dirty:            %10lu\nb_io:               %10lu\nb_more_io:          %10lu\nb_dirty_time:       %10lu\nbdi_list:           %10u\nstate:              %10lx\n"
             ,piVar7[0x1a] << 2,piVar7[0x18] << 2,iVar1 << 2,aiStack_2c[0] << 2,iStack_30 << 2,
             piVar7[0x1c] << 2,piVar7[0x1e] << 2,piVar7[0x24] << 2,iVar4,iVar5,iVar6,iVar8,
             piVar7 != (int *)*piVar7,piVar7[0xd]);
  return 0;
}
