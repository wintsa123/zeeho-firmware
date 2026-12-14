// 功能：销毁 serio 端口：移除该端口待处理事件与子端口，调用端口 close 回调，摘除链表节点，device_del 后 put_device 释放引用。
// 名称：serio_destroy_port
// 地址：0xc05e35e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void serio_destroy_port(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  uint in_cpsr;

  while( true ) {
    bVar1 = in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q;
    disableIRQinterrupts();
    puVar4 = DAT_c082b5c0;
    if ((undefined4 **)DAT_c082b5c0 == &DAT_c082b5c0) break;
    while ((puVar4[-3] != 3 || (iVar3 = puVar4[-2], param_1 != *(int *)(iVar3 + 0xe0)))) {
      puVar4 = (undefined4 *)*puVar4;
      if ((undefined4 **)puVar4 == &DAT_c082b5c0) goto LAB_c05e3640;
    }
    in_OV = (in_cpsr >> 0x1c & 1) != 0;
    in_CY = (in_cpsr >> 0x1d & 1) != 0;
    in_ZR = (in_cpsr >> 0x1e & 1) != 0;
    in_NG = (int)in_cpsr < 0;
    if (iVar3 == 0) break;
    uVar2 = in_cpsr >> 0x1b;
    in_cpsr = in_cpsr & 0xffffff00;
    in_Q = (uVar2 & 1) != 0;
    serio_remove_pending_events(iVar3,(uint)bVar1 << 0x1b);
    put_device(iVar3 + 0x108);
  }
LAB_c05e3640:
  if (*(code **)(param_1 + 0xdc) != (code *)0x0) {
    (**(code **)(param_1 + 0xdc))(param_1);
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    disableIRQinterrupts();
    piVar5 = *(int **)(param_1 + 0xe8);
    iVar3 = *(int *)(param_1 + 0xe4);
    *(int **)(iVar3 + 4) = piVar5;
    *piVar5 = iVar3;
    *(int *)(param_1 + 0xe4) = param_1 + 0xe4;
    *(int *)(param_1 + 0xe8) = param_1 + 0xe4;
    enableIRQinterrupts();
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x130) << 0x1e) < 0) {
    device_del(param_1 + 0x108);
  }
  piVar5 = *(int **)(param_1 + 0x244);
  iVar3 = *(int *)(param_1 + 0x240);
  *(int **)(iVar3 + 4) = piVar5;
  *piVar5 = iVar3;
  *(int *)(param_1 + 0x240) = param_1 + 0x240;
  *(int *)(param_1 + 0x244) = param_1 + 0x240;
  serio_remove_pending_events(param_1);
  put_device(param_1 + 0x108);
  return;
}
