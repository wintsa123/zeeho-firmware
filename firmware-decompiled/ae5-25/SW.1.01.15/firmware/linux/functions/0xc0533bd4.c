// 功能：功能未能确认；可见对 warn_slowpath_null、SBORROW4 的调用。
// 名称：timerqueue_add
// 地址：0xc0533bd4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 timerqueue_add(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  if ((param_2 != (int *)*param_2) && (DAT_c08347cc == '\0')) {
    DAT_c08347cc = '\x01';
    warn_slowpath_null("lib/timerqueue.c",0x2e);
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    piVar2 = param_1;
  }
  else {
    iVar4 = param_2[5];
    while( true ) {
      iVar3 = *(int *)(iVar1 + 0x14);
      piVar2 = (int *)(iVar1 + 4);
      bVar5 = (uint)param_2[4] < *(uint *)(iVar1 + 0x10);
      if ((int)((iVar4 - iVar3) - (uint)bVar5) < 0 !=
          (SBORROW4(iVar4,iVar3) != SBORROW4(iVar4 - iVar3,(uint)bVar5))) {
        piVar2 = (int *)(iVar1 + 8);
      }
      if (*piVar2 == 0) break;
      iVar1 = *piVar2;
    }
  }
  *param_2 = iVar1;
  param_2[1] = 0;
  param_2[2] = 0;
  *piVar2 = (int)param_2;
  rb_insert_color(param_2,param_1);
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0x14);
    iVar3 = param_2[5];
    bVar5 = (uint)param_2[4] < *(uint *)(iVar1 + 0x10);
    if ((int)((iVar3 - iVar4) - (uint)bVar5) < 0 ==
        (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)bVar5))) {
      return 0;
    }
  }
  param_1[1] = (int)param_2;
  return 1;
}
