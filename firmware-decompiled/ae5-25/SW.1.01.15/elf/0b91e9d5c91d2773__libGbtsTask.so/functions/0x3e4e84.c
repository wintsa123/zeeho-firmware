// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e4e84
// 地址：0x3e4e84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e4e84(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  if (DAT_06ea0000 != 0) {
    do {
      iVar1 = *(int *)(&DAT_2a800000 + uVar3 * 4);
      if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x78) != 0)) &&
          ((_DAT_2a800000 == 0 || (*(int *)(_DAT_2a800000 + 0x10) != iVar1)))) &&
         (-1 < (int)((uint)*(byte *)(*(int *)(iVar1 + 0x38) + 0x8e) << 0x18))) {
        (*_DAT_06ee0001)(iVar1,param_1,*(undefined2 *)(*(int *)(iVar1 + 0x78) + 0x7c));
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < DAT_06ea0000);
  }
  uVar3 = 0;
  if (DAT_06ee0001 != '\0') {
    do {
      iVar1 = *(int *)(uVar3 * 4 + 0x2ba00000);
      if ((((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 0x78), iVar2 != 0)) &&
          ((&DAT_2ba00004)[(uint)*(byte *)(iVar2 + 0xad) * 8] == '\x03')) &&
         ((*(char *)(iVar2 + 0x85) == '\x0e' &&
          ((**(byte **)(*(int *)(iVar1 + 0x110) + 0x30) & 1) != 0)))) {
        FUN_003e4d44();
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < ((uint)_DAT_06ee0001 & 0xff));
  }
  return;
}
