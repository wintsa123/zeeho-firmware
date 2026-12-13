// 功能：功能未能确认；可见对 mod_timer_pending、mod_timer 的调用。
// 名称：__inet_twsk_schedule
// 地址：0xc065a3e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __inet_twsk_schedule(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;

  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfe | param_2 < 0x191;
  if (param_3 != 0) {
    mod_timer_pending(param_1 + 0x7c,param_2 + -30000);
    return;
  }
  iVar3 = mod_timer();
  if (iVar3 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc065a43c);
    (*pcVar1)();
  }
  piVar4 = *(int **)(param_1 + 0x50);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar2 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar2);
  *piVar4 = *piVar4 + 1;
  return;
}
