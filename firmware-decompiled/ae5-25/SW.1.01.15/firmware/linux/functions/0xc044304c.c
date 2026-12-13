// 功能：功能未能确认；可见对 disableIRQinterrupts、HintPreloadData 的调用。
// 名称：__rcu_process_callbacks
// 地址：0xc044304c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __rcu_process_callbacks(int *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  undefined1 auStack_90 [128];

  disableIRQinterrupts();
  piVar1 = (int *)param_1[1];
  if (piVar1 == param_1) {
    return;
  }
  piVar4 = (int *)*param_1;
  *param_1 = *piVar1;
  *piVar1 = 0;
  iVar2 = param_1[1];
  param_1[1] = (int)param_1;
  if (param_1[2] == iVar2) {
    param_1[2] = (int)param_1;
  }
  if (piVar4 != (int *)0x0) {
    do {
      while( true ) {
        piVar1 = (int *)*piVar4;
        HintPreloadData(piVar1);
        *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
             *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
        pcVar3 = (code *)piVar4[1];
        if ((code *)0xfff < pcVar3) break;
        kfree((int)piVar4 - (int)pcVar3);
        __local_bh_enable_ip(0xc0443084,0x200);
        piVar4 = piVar1;
        if (piVar1 == (int *)0x0) {
          return;
        }
      }
      (*pcVar3)();
      __local_bh_enable_ip(0xc0443084,0x200);
      piVar4 = piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return;
}
