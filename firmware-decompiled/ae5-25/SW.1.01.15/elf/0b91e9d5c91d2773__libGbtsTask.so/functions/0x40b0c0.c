// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040b0c0
// 地址：0x40b0c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b0c0(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  uint uVar3;
  uint uVar4;

  iVar1 = _DAT_0a5c0035;
  uVar4 = 0;
  uVar3 = 0;
  do {
    iVar2 = *(int *)(uVar3 * 8 + 0x47d80000);
    if (((iVar2 != 0) && (*(char *)(uVar3 * 8 + 0x47d80004) == '\x01')) &&
       (*(int *)(iVar2 + 0x164) != 0)) {
      uVar4 = uVar4 | *(uint *)(iVar2 + 0x300);
      if ((-1 < iVar1 << 0x1e) && ((int)(*(uint *)(iVar2 + 0x300) << 0x1e) < 0)) {
        (*_DAT_3f490001)(iVar2,0,*(undefined2 *)(iVar2 + 0x2f6),_DAT_3f490001,in_r3);
      }
    }
    do {
      uVar3 = uVar3 + 1 & 0xff;
      if (0x16 < uVar3) {
        _DAT_82aa0034 = uVar4;
        return;
      }
    } while (0x16 < uVar3);
  } while( true );
}
