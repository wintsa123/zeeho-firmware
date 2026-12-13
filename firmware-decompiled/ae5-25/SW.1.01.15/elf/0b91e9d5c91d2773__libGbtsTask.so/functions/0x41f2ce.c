// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041f2ce
// 地址：0x41f2ce
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041f2ce(int param_1)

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
      *(char *)(param_1 + 0x12) = DAT_7330001d;
      *(byte *)(param_1 + 0x13) = bVar3 & 0xfb;
      uVar4 = 0x32;
    }
    else {
      *(char *)(param_1 + 0x12) = DAT_7330001a + -1;
      *(byte *)(param_1 + 0x13) = bVar3 | 4;
      uVar4 = 0x34;
    }
  }
  else if (iVar6 << 4 < 0) {
    if (cVar2 == '\0') {
      *(char *)(param_1 + 0x12) = DAT_7330001d + -1;
      *(byte *)(param_1 + 0x13) = bVar3 & 0xfb;
      uVar4 = 0x33;
    }
    else {
      *(char *)(param_1 + 0x12) = DAT_7330001a + -2;
      *(byte *)(param_1 + 0x13) = bVar3 | 4;
      uVar4 = 0x35;
    }
  }
  else if (cVar2 == '\0') {
    *(char *)(param_1 + 0x12) = DAT_7330001d;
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
    (*_DAT_185c0001)(0x15,&local_18);
  }
  return;
}
