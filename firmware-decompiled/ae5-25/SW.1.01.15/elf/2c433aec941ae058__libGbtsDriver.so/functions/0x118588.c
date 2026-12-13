// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00118588
// 地址：0x118588
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00118588(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = 0;
  if ((ushort)DAT_00058f90 < 0x17) {
    iVar3 = (uint)(ushort)DAT_00058f90 * 8;
    iVar2 = *(int *)(iVar3 + 0xc48);
    if (((iVar2 != 0) &&
        ((((cVar1 = *(char *)(iVar3 + 0xc4c), cVar1 == '\0' || (cVar1 == '\x02')) &&
          (iVar2 = *(int *)(iVar2 + 0x14), iVar2 != 0)) &&
         ((iVar2 = *(int *)(iVar2 + 0x164), iVar2 != 0 && (*(byte *)(iVar2 + 0x1c) < 5)))))) &&
       ((iVar2 == *(int *)((uint)*(byte *)(iVar2 + 0x1c) * 4 + 0xad4) &&
        (((*(char *)(iVar2 + 0xde) != '\0' || (*(char *)(iVar2 + 0xdf) != '\0')) ||
         (*(char *)(iVar2 + 0xe0) == '\x01')))))) {
      _DAT_00058f8c = (*(code *)&SUB_705f6700)();
      FUN_00023344(0x601,1,0,&DAT_00058f8c,0x20);
      FUN_0011847e();
      if (5 < (uint)_DAT_00058fa0 + (uint)_DAT_00058fa4 + (uint)_DAT_00058f9c + 0x2fd32 +
              (uint)_DAT_00058fa8) {
        if (_DAT_00058f9c != 0xffff17e0) {
          uVar4 = 0x20;
        }
        if (_DAT_00058fa8 != 0) {
          uVar4 = uVar4 | 0x40;
        }
        uVar5 = uVar4 | 0x80;
        if (_DAT_00058fa0 != 0) {
          uVar5 = uVar4 | 0x180;
        }
        DAT_00058f5c = DAT_00058f5c | uVar5 | 0xe00;
        DAT_00058f60._0_2_ = (short)DAT_00058f60 + 1;
        (*(code *)0x1b82)(0x73,0x20000);
      }
    }
  }
  return;
}
