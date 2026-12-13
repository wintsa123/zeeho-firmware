// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010ddb0
// 地址：0x10ddb0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0010ddb0(int param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined1 local_18;
  char local_17;
  undefined1 local_16;
  undefined1 local_15;

  cVar1 = *(char *)(param_1 + 0x12);
  iVar5 = **(int **)(param_1 + 4);
  iVar6 = *(int *)(*(int *)(iVar5 + 0x14) + 0x300);
  cVar2 = *(char *)(**(int **)(param_1 + 4) + 0x80);
  bVar3 = *(byte *)(param_1 + 0x13);
  if (iVar6 * 0x20 < 0) {
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0x12) = 0x16;
      *(byte *)(param_1 + 0x13) = bVar3 & 0xfb;
      uVar4 = 0x32;
    }
    else {
      *(undefined1 *)(param_1 + 0x12) = 0x41;
      *(byte *)(param_1 + 0x13) = bVar3 | 4;
      uVar4 = 0x34;
    }
  }
  else if (iVar6 << 4 < 0) {
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0x12) = 0x15;
      *(byte *)(param_1 + 0x13) = bVar3 & 0xfb;
      uVar4 = 0x33;
    }
    else {
      *(undefined1 *)(param_1 + 0x12) = 0x40;
      *(byte *)(param_1 + 0x13) = bVar3 | 4;
      uVar4 = 0x35;
    }
  }
  else if (cVar2 == '\0') {
    *(undefined1 *)(param_1 + 0x12) = 0x16;
    *(byte *)(param_1 + 0x13) = bVar3 & 0xfb;
    uVar4 = 0x1a;
  }
  else {
    *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(*(int *)(iVar5 + 8) + 0x12);
    *(byte *)(param_1 + 0x13) = bVar3 | 4;
    uVar4 = 0x19;
  }
  if (*(char *)(param_1 + 0x12) != cVar1) {
    _local_18 = CONCAT13(*(undefined1 *)(iVar5 + 0x75),
                         CONCAT12(uVar4,CONCAT11(*(char *)(param_1 + 0x12),
                                                 *(undefined1 *)(param_1 + 0x14))));
    FUN_000b0012(0x15,&local_18);
  }
  return;
}
