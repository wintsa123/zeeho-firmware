// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002bf84
// 地址：0x2bf84
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002bf84(int param_1,void *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;

  memset(param_2,0,0xc4);
  bVar1 = *(byte *)(param_1 + 0xb0);
  *(byte *)((int)param_2 + 8) = bVar1;
  if (bVar1 != 0) {
    puVar7 = (undefined4 *)(param_1 + 0xb0);
    puVar5 = (undefined2 *)((int)param_2 + 10);
    puVar2 = puVar7 + bVar1;
    do {
      puVar7 = puVar7 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = (short)*puVar7;
    } while (puVar7 != puVar2);
  }
  bVar1 = *(byte *)(param_1 + 0xb1);
  *(byte *)((int)param_2 + 9) = bVar1;
  if (bVar1 != 0) {
    puVar7 = (undefined4 *)(param_1 + 0xe8);
    puVar5 = (undefined2 *)((int)param_2 + 0x26);
    puVar2 = puVar7 + bVar1;
    do {
      puVar7 = puVar7 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = (short)*puVar7;
    } while (puVar7 != puVar2);
  }
  bVar1 = *(byte *)(param_1 + 0xb2);
  *(byte *)((int)param_2 + 10) = bVar1;
  if (bVar1 != 0) {
    puVar7 = (undefined4 *)(param_1 + 0x110);
    puVar5 = (undefined2 *)((int)param_2 + 0x3a);
    puVar2 = puVar7 + bVar1;
    do {
      puVar7 = puVar7 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = (short)*puVar7;
    } while (puVar7 != puVar2);
  }
  bVar1 = *(byte *)(param_1 + 0xb3);
  *(byte *)((int)param_2 + 0xb) = bVar1;
  if (bVar1 != 0) {
    puVar7 = (undefined4 *)(param_1 + 0x148);
    puVar5 = (undefined2 *)((int)param_2 + 0x56);
    puVar2 = puVar7 + bVar1;
    do {
      puVar7 = puVar7 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = (short)*puVar7;
    } while (puVar7 != puVar2);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x178);
  uVar4 = *(undefined4 *)(param_1 + 0x17c);
  uVar6 = *(undefined4 *)(param_1 + 0x180);
  uVar8 = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)((int)param_2 + 0x6c) = *(undefined4 *)(param_1 + 0x174);
  *(undefined4 *)((int)param_2 + 0x70) = uVar3;
  *(undefined4 *)((int)param_2 + 0x74) = uVar4;
  *(short *)((int)param_2 + 0x78) = (short)uVar6;
  *(short *)((int)param_2 + 0x7a) = (short)uVar8;
  bVar1 = *(byte *)(param_1 + 0x188);
  *(byte *)((int)param_2 + 0x7c) = bVar1;
  if (bVar1 != 0) {
    puVar7 = (undefined4 *)(param_1 + 0x188);
    puVar5 = (undefined2 *)((int)param_2 + 0x7e);
    puVar2 = puVar7 + bVar1;
    do {
      puVar7 = puVar7 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = (short)*puVar7;
    } while (puVar7 != puVar2);
  }
  bVar1 = *(byte *)(param_1 + 0x189);
  *(byte *)((int)param_2 + 0x7d) = bVar1;
  if (bVar1 != 0) {
    puVar7 = (undefined4 *)(param_1 + 0x1bc);
    puVar5 = (undefined2 *)((int)param_2 + 0x98);
    puVar2 = puVar7 + bVar1;
    do {
      puVar7 = puVar7 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = (short)*puVar7;
    } while (puVar2 != puVar7);
  }
  *(undefined1 *)((int)param_2 + 0x7e) = *(undefined1 *)(param_1 + 500);
  uVar3 = *(undefined4 *)(param_1 + 0x1fc);
  *(undefined4 *)((int)param_2 + 0xb8) = *(undefined4 *)(param_1 + 0x200);
  *(undefined4 *)((int)param_2 + 4) = uVar3;
  return;
}
