// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f7bb0
// 地址：0xf7bb0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined8 FUN_000f7bb0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  longlong lVar5;
  uint local_20;
  ushort local_1c;
  undefined *local_18;

  local_18 = &DAT_00111206;
  (*(code *)0x76724474)(&local_20,6);
  lVar5 = thunk_EXT_FUN_100b7d4a(local_20 & 0xffffff | (local_20 >> 0x18 & 0xf) << 0x18,0,5000,0);
  uVar2 = (uint)(lVar5 + (ulonglong)local_1c >> 0x20);
  uVar1 = (uint)(lVar5 + (ulonglong)local_1c) >> 4 | uVar2 * 0x10000000;
  bVar4 = CARRY4(uVar1,DAT_00057f4c);
  iVar3 = uVar1 + DAT_00057f4c;
  if (local_18 != &DAT_00111206) {
    thunk_EXT_FUN_10000fc2();
  }
  return CONCAT44((uVar2 >> 4) + (uint)bVar4,iVar3);
}
