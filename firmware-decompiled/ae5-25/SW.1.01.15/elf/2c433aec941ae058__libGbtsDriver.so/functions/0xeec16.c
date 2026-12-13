// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000eec16
// 地址：0xeec16
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eec16(undefined2 *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;

  uVar2 = *param_1;
  bVar1 = *(byte *)((int)param_1 + 3);
  uVar3 = *(uint *)(param_1 + 2);
  uVar4 = *(uint *)(param_1 + 4);
  uVar5 = 0x12;
  if (((((bVar1 < 2) && (3 < uVar3)) && (uVar3 < 0x1000000)) && ((3 < uVar4 && (uVar4 < 0x10000))))
     && ((uVar4 <= uVar3 && (*(byte *)(param_1 + 6) < 4)))) {
    uVar5 = 0;
    if (((~DAT_000007d8 & 0x81) == 0) && (DAT_000008c6 != '\x01')) {
      uVar5 = 0xc;
    }
    else {
      DAT_0000082a = *(undefined1 *)((int)param_1 + 0xd);
      _DAT_00000820 = uVar4;
      _DAT_00000824 = uVar3;
      DAT_00000828 = *(byte *)(param_1 + 6);
      DAT_00000829 = bVar1;
      thunk_EXT_FUN_100b854a(&DAT_00058e20,0x48);
      FUN_000f9dde(&DAT_00058e38,bVar1,uVar3,uVar4,0);
      if (DAT_00058e24 == 0) {
        DAT_00058e24 = 1;
      }
      FUN_000f9d7e(&DAT_00058e20);
    }
  }
  (*(code *)0x121374)(uVar5,uVar2);
  return;
}
