// 功能：功能未能确认；内核线程的取消路径（__kthread_cancel_work），调用 del_timer。
// 名称：__kthread_cancel_work
// 地址：0xc042fad8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool __kthread_cancel_work(undefined4 *param_1,int param_2,int *param_3)

{
  int *extraout_r2;
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  uint in_cpsr;

  if (param_2 != 0) {
    param_1[4] = param_1[4] + 1;
    bVar7 = (in_cpsr >> 0x1b & 1) != 0;
    cVar5 = (undefined4 *)0xffffffeb < param_1;
    cVar6 = SCARRY4((int)param_1,0x14);
    cVar2 = (int)(param_1 + 5) < 0;
    cVar4 = param_1 == (undefined4 *)0xffffffec;
    del_timer();
    disableIRQinterrupts();
    *param_3 = (uint)(byte)(cVar2 << 4 | cVar4 << 3 | cVar5 << 2 | cVar6 << 1 | bVar7) << 0x1b;
    param_1[4] = param_1[4] + -1;
    param_3 = extraout_r2;
  }
  puVar1 = (undefined4 *)*param_1;
  bVar3 = param_1 != puVar1;
  if (bVar3) {
    puVar1 = (undefined4 *)param_1[1];
    param_3 = (int *)*param_1;
  }
  if (bVar3) {
    param_3[1] = (int)puVar1;
    *puVar1 = param_3;
    *param_1 = param_1;
    param_1[1] = param_1;
  }
  return bVar3;
}
