// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00400134
// 地址：0x400134
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00400134(undefined2 *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;

  uVar2 = *param_1;
  bVar1 = *(byte *)((int)param_1 + 3);
  puVar3 = *(undefined1 **)(param_1 + 2);
  puVar4 = *(undefined1 **)(param_1 + 4);
  uVar5 = 0x12;
  if (((((bVar1 < 2) && ((undefined1 *)0x3 < puVar3)) && (puVar3 < &DAT_ffff0002)) &&
      (((undefined1 *)0x3 < puVar4 && (puVar4 < (undefined1 *)0xffffff01)))) &&
     ((puVar4 <= puVar3 && (*(byte *)(param_1 + 6) < 4)))) {
    uVar5 = 0;
    if (((~DAT_07c80010 & 0x81) == 0) && (DAT_08c40002 != '\x01')) {
      uVar5 = 0xc;
    }
    else {
      DAT_08200109 = *(undefined1 *)((int)param_1 + 0xd);
      _DAT_082000ff = puVar4;
      _DAT_08200103 = puVar3;
      DAT_08200107 = *(byte *)(param_1 + 6);
      DAT_08200108 = bVar1;
      thunk_EXT_FUN_48fb100a(0x8e200000,0x48);
      FUN_0040b2fc(&DAT_8e380005,bVar1,puVar3,puVar4,0);
      if (_DAT_8e380009 == 0) {
        _DAT_8e380009 = 1;
      }
      FUN_0040b29c(&DAT_8e380005);
    }
  }
  (*_DAT_52700005)(uVar5,uVar2);
  return;
}
