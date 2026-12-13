// 功能：功能未能确认；遍历通道配置中的成员编号，匹配映射后清理对应运行记录的状态字段。涉及地址 0x20006c00。
// 名称：FUN_0802f5a4
// 地址：0x802f5a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802f5a4(int param_1)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  byte local_19 [5];

  piVar3 = (int *)(*(int *)(_DAT_20006c00 + 8) + param_1 * 0x1c);
  if ((char)piVar3[1] != '\0') {
    bVar2 = 0;
    do {
      iVar1 = FUN_0802f58c(*(undefined1 *)(*piVar3 + (uint)bVar2),local_19);
      if (iVar1 == 0) {
        *(undefined1 *)(_DAT_2000022c + (uint)local_19[0] * 4 + 3) = 0;
      }
      bVar2 = bVar2 + 1;
    } while (bVar2 < *(byte *)(piVar3 + 1));
  }
  return;
}
