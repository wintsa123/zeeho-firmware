// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f7996
// 地址：0xf7996
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f7996(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = (*(code *)0x69666f72)();
  uVar2 = iVar1 - DAT_00058ed0 & 0xfffffff;
  if (DAT_00057f90 + 0xc3ab < 0x388) {
    if (((uint)_DAT_00000ff4 * 6 < uVar2) && (DAT_00058ed0 != DAT_0005781c)) {
      DAT_0005781c = DAT_00058ed0;
      uRam00019ca8 = uVar2;
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
      (*(code *)0x639)(0x219,1,0,0x19ca8,4,0xb9,0);
      (*(code *)0x639)(0x218,1,0,&DAT_00057f8c,0x16,0xba,0);
      (*(code *)0x1b82)(0x73,0x20000);
      return;
    }
  }
  else {
    (*(code *)0x639)(0x218,1,0,&DAT_00057f8c,0x16,0xb2,0);
    thunk_EXT_FUN_100b8546(&DAT_00057f8c,0x16);
  }
  return;
}
