// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00411ba4
// 地址：0x411ba4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00411ba4(int param_1)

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
  if (*(char *)(iVar6 + _DAT_01620000 + 0x44) == '\0') {
    uVar2 = (*_DAT_4bd40001)();
    uVar1 = *(ushort *)(iVar6 + _DAT_01620000 + 0x42);
    uVar3 = (*_DAT_4bd40001)(uVar2,uVar1,uVar1 >> 1,(uVar2 & 0xfffffff) >> 0x1b,auStack_1c,0);
    *(undefined4 *)(iVar6 + _DAT_01620000 + 0x24) = uVar3;
    iVar4 = iVar6 + _DAT_01620000;
    if (*(byte *)(iVar4 + 0x45) < 5) {
      uVar5 = 0x360;
    }
    else {
      uVar7 = 0x10;
      uVar5 = *(undefined2 *)(iVar4 + 0xae);
    }
    (*_DAT_79540001)(2,uVar7,*(undefined2 *)(iVar4 + 0x42),uVar5,0x1a,*(byte *)(iVar4 + 0x45));
    if (_DAT_01880001[iVar6 + 0x45] == (code)0x1) {
      (*_DAT_54680000)(_DAT_01880001 + iVar6 + 0xc,6);
      (*_DAT_54700001)(_DAT_01880001 + iVar6 + 0xc,3);
      (*_DAT_3a580001)();
      return;
    }
    FUN_00426658(param_1,uVar2);
    *(undefined4 *)(param_1 * 0x7c + _DAT_9ca80005 + 100) = 0;
    _DAT_01880001[iVar6 + 0x44] = (code)0x81;
    _DAT_01880001[iVar6 + 0x46] = (code)0x27;
    FUN_00426730();
    _DAT_9ca80005 = param_1 << 0x10;
    _DAT_9ca80009 = (uint)(byte)_DAT_01880001[iVar6 + 0x4d];
    (*_DAT_01880001)(0x20c,1,0,&DAT_9ca80005,8,&DAT_54680000,0);
    (*_DAT_01ac0001)();
  }
  return;
}
