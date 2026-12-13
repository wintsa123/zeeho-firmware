// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00409254
// 地址：0x409254
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00409254(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 *puVar3;

  uVar1 = FUN_00408fec();
  (*_DAT_42900001)(7,uVar1,0);
  _DAT_18500011 = _DAT_18500011 + 1;
  (*_DAT_18500005)(0x218,1,0,&DAT_7f8c0005,0x16,0x228,0);
  (*_DAT_02500001)(DAT_02f80000,0x20000);
  uVar2 = (uint)DAT_7f7c000f;
  if (*(short *)(uVar2 * 0x14 + 0x7f5cbe00) != 0) {
    DAT_7f7c0010 = DAT_7f7c000f;
    DAT_7f7c000f = ~DAT_7f7c000f & 1;
    *(undefined1 *)(uVar2 * 0x14 + 0x7f5cbdf0) = 3;
    puVar3 = (undefined2 *)(*_DAT_38e80005)(2);
    if (puVar3 != (undefined2 *)0x0) {
      *puVar3 = 1;
      (*_DAT_177c0005)(puVar3,&DAT_177c0005);
      (*_DAT_02500001)(DAT_02f80000,0x2000000);
    }
  }
  return;
}
