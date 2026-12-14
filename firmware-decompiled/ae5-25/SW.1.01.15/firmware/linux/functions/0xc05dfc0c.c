// 功能：配件功能解绑：关中断遍历 OUT/IN 未完成请求链表，将节点逐个摘链并转交 adb_request_free_part_0 释放缓冲与请求，清空请求状态；随后 hid_unregister_driver 注销配件 HID 驱动，queue_work_on 调度工作队列完成 HID 设备注销，并释放剩余端点资源。
// 名称：acc_function_unbind
// 地址：0xc05dfc0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void acc_function_unbind(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  char in_NG;
  char cVar8;
  char in_ZR;
  char cVar9;
  char in_CY;
  char cVar10;
  char in_OV;
  char cVar11;
  byte in_Q;
  byte bVar12;
  uint in_cpsr;
  uint uVar13;

  bVar1 = in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q;
  disableIRQinterrupts();
  iVar6 = *(int *)(param_2 + 0x68c);
  while (param_2 + 0x68c != iVar6) {
    piVar7 = *(int **)(param_2 + 0x68c);
    iVar6 = *piVar7;
    piVar2 = (int *)piVar7[1];
    *(int **)(iVar6 + 4) = piVar2;
    *piVar2 = iVar6;
    *piVar7 = 0x100;
    piVar7[1] = 0x200;
    uVar13 = in_cpsr & 0xffffff00;
    bVar12 = (in_cpsr >> 0x1b & 1) != 0;
    cVar11 = (in_cpsr >> 0x1c & 1) != 0;
    cVar10 = (in_cpsr >> 0x1d & 1) != 0;
    cVar9 = (in_cpsr >> 0x1e & 1) != 0;
    cVar8 = (int)in_cpsr < 0;
    if (piVar7 + -9 == (int *)0x0) break;
    adb_request_free_part_0(piVar7 + -9,*(undefined4 *)(param_2 + 0x70),(uint)bVar1 << 0x1b);
    bVar1 = cVar8 << 4 | cVar9 << 3 | cVar10 << 2 | cVar11 << 1 | bVar12;
    disableIRQinterrupts();
    in_cpsr = uVar13;
    iVar6 = *(int *)(param_2 + 0x68c);
  }
  uVar3 = *(undefined4 *)(param_2 + 0x74);
  if (*(int *)(param_2 + 0x6a4) != 0) {
    adb_request_free_part_0(*(int *)(param_2 + 0x6a4),uVar3,(uint)bVar1 << 0x1b);
    uVar3 = *(undefined4 *)(param_2 + 0x74);
  }
  if (*(int *)(param_2 + 0x6a8) != 0) {
    adb_request_free_part_0(*(int *)(param_2 + 0x6a8),uVar3);
  }
  hid_unregister_driver(&DAT_c082af64);
  disableIRQinterrupts();
  piVar2 = *(int **)(param_2 + 0x6f0);
  if ((int *)(param_2 + 0x6f0) != piVar2) {
    piVar7 = (int *)*piVar2;
    do {
      piVar5 = piVar7;
      puVar4 = (undefined4 *)piVar2[1];
      piVar5[1] = (int)puVar4;
      *puVar4 = piVar5;
      *piVar2 = 0x100;
      piVar2[1] = 0x200;
      iVar6 = *(int *)(param_2 + 0x700);
      *(int **)(iVar6 + 4) = piVar2;
      *piVar2 = iVar6;
      piVar2[1] = param_2 + 0x700;
      *(int **)(param_2 + 0x700) = piVar2;
      piVar7 = (int *)*piVar5;
      piVar2 = piVar5;
    } while ((int *)(param_2 + 0x6f0) != piVar5);
  }
  piVar2 = *(int **)(param_2 + 0x6f8);
  if ((int *)(param_2 + 0x6f8) != piVar2) {
    piVar7 = (int *)*piVar2;
    do {
      piVar5 = piVar7;
      puVar4 = (undefined4 *)piVar2[1];
      piVar5[1] = (int)puVar4;
      *puVar4 = piVar5;
      *piVar2 = 0x100;
      piVar2[1] = 0x200;
      iVar6 = *(int *)(param_2 + 0x700);
      *(int **)(iVar6 + 4) = piVar2;
      *piVar2 = iVar6;
      piVar2[1] = param_2 + 0x700;
      *(int **)(param_2 + 0x700) = piVar2;
      piVar7 = (int *)*piVar5;
      piVar2 = piVar5;
    } while ((int *)(param_2 + 0x6f8) != piVar5);
  }
  queue_work_on(1,0,param_2 + 0x6e0,param_4);
  return;
}
