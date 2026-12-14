// 功能：QCA6125 补丁 0x48730，保存原 +0x12 字段，结合关联对象 +0x300 的状态检查编号，按条件组装类型 0x15 的变更通知。
// 名称：FUN_0010ddb0
// 地址：0x10ddb0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x48730 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010ddb0(int param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  undefined1 uStack_18;
  char cStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;

  cVar1 = *(char *)(param_1 + 0x12);
  iVar6 = **(int **)(param_1 + 4);
  iVar7 = *(int *)(*(int *)(iVar6 + 0x14) + 0x300);
  cVar2 = *(char *)(_DAT_000488c8 + 0x1c);
  cVar3 = *(char *)(**(int **)(param_1 + 4) + 0x80);
  bVar4 = *(byte *)(param_1 + 0x13);
  if (iVar7 * 0x20 < 0) {
    if (cVar3 == '\0') {
      *(char *)(param_1 + 0x12) = cVar2;
      *(byte *)(param_1 + 0x13) = bVar4 & 0xfb;
      uVar5 = 0x32;
    }
    else {
      *(char *)(param_1 + 0x12) = *(char *)(_DAT_000488c8 + 0x19) + -1;
      *(byte *)(param_1 + 0x13) = bVar4 | 4;
      uVar5 = 0x34;
    }
  }
  else if (iVar7 << 4 < 0) {
    if (cVar3 == '\0') {
      *(char *)(param_1 + 0x12) = cVar2 + -1;
      *(byte *)(param_1 + 0x13) = bVar4 & 0xfb;
      uVar5 = 0x33;
    }
    else {
      *(char *)(param_1 + 0x12) = *(char *)(_DAT_000488c8 + 0x19) + -2;
      *(byte *)(param_1 + 0x13) = bVar4 | 4;
      uVar5 = 0x35;
    }
  }
  else if (cVar3 == '\0') {
    *(char *)(param_1 + 0x12) = cVar2;
    *(byte *)(param_1 + 0x13) = bVar4 & 0xfb;
    uVar5 = 0x1a;
  }
  else {
    *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(*(int *)(iVar6 + 8) + 0x12);
    *(byte *)(param_1 + 0x13) = bVar4 | 4;
    uVar5 = 0x19;
  }
  if (*(char *)(param_1 + 0x12) != cVar1) {
    _uStack_18 = CONCAT13(*(undefined1 *)(iVar6 + 0x75),
                          CONCAT12(uVar5,CONCAT11(*(char *)(param_1 + 0x12),
                                                  *(undefined1 *)(param_1 + 0x14))));
    (*(code *)*_DAT_000488b4)(0x15,&uStack_18);
  }
  return;
}
