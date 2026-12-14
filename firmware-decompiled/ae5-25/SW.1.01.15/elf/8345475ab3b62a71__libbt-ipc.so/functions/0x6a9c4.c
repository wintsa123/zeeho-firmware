// 功能：分配并初始化一个 RFCOMM DLC 记录：设置上下行帧类型/流控/优先级/信用与通道参数，并加入 DLC 链表。
// 名称：FUN_0006a9c4
// 地址：0x6a9c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006a9c4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  byte bVar7;
  undefined4 uVar8;

  puVar5 = (undefined4 *)btMalloc(0x30);
  if (puVar5 != (undefined4 *)0x0) {
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar5 = 0;
    puVar5[1] = uVar8;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
    piVar4 = DAT_00162e58;
    puVar5[4] = 0;
    puVar5[5] = uVar8;
    puVar5[6] = uVar2;
    puVar5[7] = uVar3;
    puVar5[8] = 0;
    puVar5[9] = uVar8;
    puVar5[10] = uVar2;
    puVar5[0xb] = uVar3;
    *(undefined1 *)(puVar5 + 9) = 3;
    *(undefined1 *)((int)puVar5 + 0x25) = 3;
    *(undefined1 *)((int)puVar5 + 0x26) = 0;
    *(undefined1 *)((int)puVar5 + 0x27) = 0xd1;
    *(undefined1 *)(puVar5 + 10) = 0xd3;
    *(undefined1 *)((int)puVar5 + 0x29) = 0x7f;
    *(undefined1 *)((int)puVar5 + 0x2a) = 0x3f;
    *(undefined8 *)(puVar5 + 6) = 1;
    puVar5[3] = param_1;
    while( true ) {
      if (DAT_00162e50 == -1) {
        DAT_00162e50 = 1;
      }
      else {
        DAT_00162e50 = DAT_00162e50 + 1;
      }
      if (piVar4 == (int *)0x0) break;
      piVar6 = piVar4;
      while ((short)piVar6[4] != DAT_00162e50) {
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) goto LAB_0006aa4c;
      }
    }
LAB_0006aa4c:
    *(short *)(puVar5 + 4) = DAT_00162e50;
    uVar1 = *(ushort *)(param_1 + 0x1e);
    puVar5[2] = param_2;
    *(undefined1 *)((int)puVar5 + 0x13) = 0;
    *(undefined1 *)((int)puVar5 + 0x16) = 0;
    uVar8 = 0xff;
    *(ushort *)((int)puVar5 + 0x22) = uVar1;
    *(undefined2 *)(puVar5 + 5) = 0x80;
    *(undefined1 *)((int)puVar5 + 0x2b) = 0xff;
    if (param_2 == 0) {
      bVar7 = *(byte *)(param_1 + 0x1c) ^ 1;
      *(byte *)((int)puVar5 + 0x12) = bVar7 | (byte)(param_3 << 1);
    }
    else {
      bVar7 = *(byte *)(param_1 + 0x1c);
      *(byte *)((int)puVar5 + 0x12) = bVar7 | (byte)(param_3 << 1);
      if (*(ushort *)(param_2 + 10) < uVar1) {
        *(ushort *)((int)puVar5 + 0x22) = *(ushort *)(param_2 + 10);
      }
      *(undefined1 *)((int)puVar5 + 0x16) = *(undefined1 *)(param_2 + 0xc);
      *(undefined1 *)(puVar5 + 5) = *(undefined1 *)(param_2 + 0xd);
      uVar8 = *(undefined4 *)(param_2 + 4);
      puVar5[1] = uVar8;
    }
    linked_list_add(&DAT_00162e58,puVar5,bVar7,uVar8,param_4);
  }
  return puVar5;
}
