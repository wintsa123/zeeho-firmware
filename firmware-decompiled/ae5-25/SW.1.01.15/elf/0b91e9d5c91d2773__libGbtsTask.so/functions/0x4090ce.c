// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004090ce
// 地址：0x4090ce
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004090ce(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  uint local_20;
  ushort local_1c;
  int local_18;

  iVar1 = _DAT_42880002;
  local_18 = _DAT_42880002;
  (*_DAT_13880001)(&local_20,6);
  lVar6 = thunk_EXT_FUN_b403100a
                    (local_20 & 0xffffff | (local_20 >> 0x18 & 0xf) << 0x18,0,&DAT_13880001,0);
  uVar3 = (uint)(lVar6 + (ulonglong)local_1c >> 0x20);
  uVar2 = (uint)(lVar6 + (ulonglong)local_1c) >> 4 | uVar3 * 0x10000000;
  bVar5 = CARRY4(uVar2,_DAT_0ca00021);
  iVar4 = uVar2 + _DAT_0ca00021;
  if (local_18 != iVar1) {
    thunk_EXT_FUN_b4031000();
  }
  return CONCAT44((uVar3 >> 4) + (uint)bVar5,iVar4);
}
