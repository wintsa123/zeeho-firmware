// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00118f9a
// 地址：0x118f9a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00118f9a(int param_1)

{
  int iVar1;

  iVar1 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50;
  if (((int)((uint)*(byte *)(param_1 + 0x308) << 0x1e) < 0) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x308) << 0x1d))) {
    DAT_00058564 = (*(code *)0x69746174)();
    _DAT_00058584 = CONCAT11((char)_DAT_0000062e,DAT_00000630);
    if (0x90 < (*(int *)(&DAT_00058600 + iVar1) - DAT_00058578 & 0xfffffffU)) {
      _DAT_0005857c = CONCAT22(DAT_0005857e,(short)(*(int *)(&DAT_00058600 + iVar1) - DAT_00058578))
      ;
      FUN_00023344(0x909,1,0,&DAT_00058564,0x24);
      (*(code *)0x1b82)(0x73,0x20000);
    }
    DAT_00058564 = 0;
    DAT_00058568 = 0;
    DAT_0005856c = 0;
    _DAT_0005857c = 0;
    DAT_00058580 = 0;
    _DAT_00058584 = 0;
    DAT_00058578 = *(int *)(&DAT_00058600 + iVar1);
    DAT_00058570 = 0xffffffff;
    DAT_00058574 = 0xffffffff;
  }
  return;
}
