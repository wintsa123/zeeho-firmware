// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00415246
// 地址：0x415246
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00415246(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar2 = (*_DAT_01b40001)();
  thunk_EXT_FUN_b4031000();
  uVar4 = 0;
  if (DAT_0bf40000 != 0) {
    do {
      iVar3 = *(int *)(&DAT_0bf40000 + uVar4 * 4);
      bVar1 = *(byte *)(iVar3 + 0x10c);
      if (((-1 < (int)((uint)bVar1 << 0x1b)) && (*(char *)(*(int *)(iVar3 + 0x164) + 0x1d) != '\0'))
         && ((int)((uint)bVar1 << 0x1e) < 0)) {
        if ((iVar2 - *(int *)(iVar3 + 0x28c) & 0xfffffffU) < 0x48200800) {
          (*_DAT_82700001)(iVar3,iVar2);
        }
        else {
          *(byte *)(iVar3 + 0x10c) = bVar1 | 4;
        }
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < DAT_0bf40000);
  }
  thunk_EXT_FUN_b4031000();
  return;
}
