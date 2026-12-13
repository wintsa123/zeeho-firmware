// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00413880
// 地址：0x413880
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00413880(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;

  bVar1 = false;
  uVar5 = (uint)DAT_01660001;
  uVar2 = 0;
  if (uVar5 != 0) {
    do {
      iVar6 = *(int *)(&DAT_0d000000 + uVar2 * 4);
      if ((iVar6 != 0) &&
         ((((*(char *)(iVar6 + 0x292) == -0x79 || (*(char *)(iVar6 + 0x293) == -0x79)) ||
           (*(char *)(iVar6 + 0x292) == -0x7f)) || (*(char *)(iVar6 + 0x293) == -0x7f)))) {
        bVar1 = true;
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < uVar5);
    if (bVar1) {
      return;
    }
  }
  uVar2 = 0;
  if (uVar5 != 0) {
    do {
      iVar6 = *(int *)(&DAT_0d000000 + uVar2 * 4);
      if (((iVar6 != 0) && (*(char *)(iVar6 + 0x292) == '\0')) &&
         ((-1 < (int)((uint)*(byte *)(iVar6 + 0x293) << 0x18) &&
          ((iVar3 = (*_DAT_50740001)(iVar6), iVar3 == 0 &&
           (puVar4 = (undefined1 *)(*_DAT_50640001)(iVar6), puVar4 != (undefined1 *)0x0)))))) {
        (*_DAT_50640001)(*puVar4,iVar6,puVar4);
        iVar3 = (*_DAT_50780001)(puVar4);
        if (iVar3 == 0) {
          (*_DAT_17784770)(puVar4);
        }
        if (*(char *)(iVar6 + 0x292) == -0x79) {
          return;
        }
        if (*(char *)(iVar6 + 0x293) == -0x79) {
          return;
        }
        if (*(char *)(iVar6 + 0x292) == -0x7f) {
          return;
        }
        if (*(char *)(iVar6 + 0x293) == -0x7f) {
          return;
        }
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < DAT_01660001);
  }
  return;
}
