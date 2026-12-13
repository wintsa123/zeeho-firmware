// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00100686
// 地址：0x100686
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100686(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_1c [8];

  iVar6 = param_1 * 0xe8;
  uVar7 = 7;
  if (*(char *)(iVar6 + _DAT_00000188 + 0x44) == '\0') {
    uVar2 = (*(code *)0x69666f72)();
    uVar1 = *(ushort *)(iVar6 + _DAT_00000188 + 0x42);
    uVar3 = (*(code *)0x5467734d)(uVar2,uVar1,uVar1 >> 1,(uVar2 & 0xfffffff) >> 0x1b,auStack_1c,0);
    *(undefined4 *)(iVar6 + _DAT_00000188 + 0x24) = uVar3;
    iVar4 = iVar6 + _DAT_00000188;
    if (*(byte *)(iVar4 + 0x45) < 5) {
      uVar5 = 0x360;
    }
    else {
      uVar7 = 0x10;
      uVar5 = *(undefined2 *)(iVar4 + 0xae);
    }
    (*(code *)1)(2,uVar7,*(undefined2 *)(iVar4 + 0x42),uVar5,0x1a,*(byte *)(iVar4 + 0x45));
    if (*(char *)(iVar6 + _DAT_00000188 + 0x45) == '\x01') {
      (*(code *)0x1210a0)(iVar6 + _DAT_00000188 + 0xc,6);
      (*(code *)0x1210a4)(iVar6 + _DAT_00000188 + 0xc,3);
      (*(code *)0x4974726f)();
      return;
    }
    FUN_0011513a(param_1,uVar2);
    *(undefined4 *)(param_1 * 0x7c + DAT_00057954 + 100) = 0;
    *(undefined1 *)(iVar6 + _DAT_00000188 + 0x44) = 0x81;
    *(undefined1 *)(iVar6 + _DAT_00000188 + 0x46) = 0x27;
    FUN_00115212();
    iRam00019ca8 = param_1 << 0x10;
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
    uRam00019cac = (uint)*(byte *)(iVar6 + _DAT_00000188 + 0x4d);
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
    (*(code *)0x639)(0x20c,1,0,0x19ca8,8,0x297,0);
    (*(code *)0x73636241)();
  }
  return;
}
