// 功能：ADB 功能解绑：把设备打开计数置 0 并置错误标志，唤醒读/写等待队列；若存在待发送请求则用 adb_request_free_part_0 释放，关中断遍历请求链表逐个摘链清理并复位计数。
// 名称：adb_function_unbind
// 地址：0xc05dfd1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void adb_function_unbind(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  char in_CY;
  char cVar6;
  char in_OV;
  char cVar7;
  byte in_Q;
  byte bVar8;
  uint in_cpsr;
  uint uVar9;

  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x7c) = 1;
  cVar5 = '\0';
  cVar4 = '\0';
  __wake_up(param_2 + 0x94,3,1,0,param_4);
  if (*(int *)(param_2 + 0xa4) != 0) {
    adb_request_free_part_0(*(int *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x74));
  }
  in_Q = cVar4 << 4 | cVar5 << 3 | in_CY << 2 | in_OV << 1 | in_Q;
  disableIRQinterrupts();
  iVar2 = *(int *)(param_2 + 0x8c);
  while( true ) {
    if (param_2 + 0x8c == iVar2) {
      return;
    }
    piVar3 = *(int **)(param_2 + 0x8c);
    iVar2 = *piVar3;
    piVar1 = (int *)piVar3[1];
    *(int **)(iVar2 + 4) = piVar1;
    *piVar1 = iVar2;
    *piVar3 = 0x100;
    piVar3[1] = 0x200;
    uVar9 = in_cpsr & 0xffffff00;
    bVar8 = (in_cpsr >> 0x1b & 1) != 0;
    cVar7 = (in_cpsr >> 0x1c & 1) != 0;
    cVar6 = (in_cpsr >> 0x1d & 1) != 0;
    cVar5 = (in_cpsr >> 0x1e & 1) != 0;
    cVar4 = (int)in_cpsr < 0;
    if (piVar3 + -9 == (int *)0x0) break;
    adb_request_free_part_0(piVar3 + -9,*(undefined4 *)(param_2 + 0x70),(uint)in_Q << 0x1b);
    in_Q = cVar4 << 4 | cVar5 << 3 | cVar6 << 2 | cVar7 << 1 | bVar8;
    disableIRQinterrupts();
    iVar2 = *(int *)(param_2 + 0x8c);
    in_cpsr = uVar9;
  }
  return;
}
