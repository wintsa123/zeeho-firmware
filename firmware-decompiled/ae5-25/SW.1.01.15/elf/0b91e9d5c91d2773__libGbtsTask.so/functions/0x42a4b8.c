// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042a4b8
// 地址：0x42a4b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042a4b8(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50;
  if (((int)((uint)*(byte *)(param_1 + 0x308) << 0x1e) < 0) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x308) << 0x1d))) {
    _DAT_061c0005 = (*_DAT_3f840005)();
    DAT_85840000 = DAT_061c0019;
    DAT_85840001 = (undefined1)((uint)_DAT_061c0015 >> 0x10);
    uVar1 = *(int *)(iVar2 + 0x3f840029) - _DAT_061c0019;
    if (0x90 < (uVar1 & 0xfffffff)) {
      _DAT_061c001d = CONCAT22(_DAT_061c001f,(short)uVar1);
      (*_DAT_79980001)(&DAT_18440000,1,0,&DAT_061c0005,0x24);
      (*_DAT_85dc0001)(DAT_02f80001,0x20000);
    }
    _DAT_061c0005 = 0;
    _DAT_061c0009 = 0;
    _DAT_061c000d = 0;
    _DAT_061c001d = 0;
    _DAT_061c0021 = 0;
    _DAT_061c0025 = 0;
    _DAT_061c0019 = *(int *)(iVar2 + 0x3f840029);
    _DAT_061c0011 = 0xffffffff;
    _DAT_061c0015 = 0xffffffff;
  }
  return;
}
