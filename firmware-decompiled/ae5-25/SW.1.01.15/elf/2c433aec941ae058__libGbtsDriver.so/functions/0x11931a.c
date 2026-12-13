// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0011931a
// 地址：0x11931a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011935e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011931a(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;

  local_28 = 0xd2106d;
  FUN_001190d2(&local_34);
  iVar1 = (*(code *)0x69666f72)();
  if (0x8000000 < (DAT_00057c48 - iVar1 & 0xfffffff)) {
    iVar1 = FUN_001191a4(local_34,local_30,local_2c,local_28);
    if ((iVar1 != 0) && ((DAT_00057422 & 1) != 0)) {
      iVar2 = thunk_EXT_FUN_100b9658(DAT_00057c60);
      _DAT_00057c4c = thunk_EXT_FUN_100b854e(iVar2 * 100,(uint)(_DAT_00057c64 >> 2) + iVar2);
      iVar3 = thunk_EXT_FUN_100b854e((uint)DAT_0005741c << 5,10);
      iVar4 = (*(code *)0x69666f72)();
      uVar5 = thunk_EXT_FUN_100b854e
                        (DAT_00057c50 << 3,
                         (iVar3 + (iVar4 - DAT_00057c48) & 0xfffffff) * 0x5000 >> 0x10);
      FUN_000ee2c0(local_28,iVar2,uVar5);
    }
    DAT_00058fc8 = local_2c;
    DAT_00058fc4 = local_30;
    DAT_00058fc0 = local_34;
    DAT_00058fcc = (uint)DAT_00057c6c;
    if ((int)((uint)DAT_00057422 * 0x40000000) < 0) {
      DAT_00057998 = DAT_00057998 + 1;
      if ((9 < DAT_00057998) || (iVar1 != 0)) {
        DAT_00057998 = 0;
        FUN_00023344(0x913,1,0,&DAT_00058fc0,0x10);
        (*(code *)0x1b82)(0x73,0x20000);
      }
      FUN_0011929a(local_28,local_34 >> 0x10 & 0xff,DAT_00057c6c);
    }
    DAT_00057c60 = 0;
    _DAT_00057c64 = 0;
    DAT_00057c50 = 0;
    _DAT_00057c4c = 0;
    iVar1 = (*(code *)0x69666f72)();
    iVar2 = thunk_EXT_FUN_100b854e((uint)DAT_0005741c << 5,10);
    DAT_00057c5c = 0;
    DAT_00057c48 = iVar1 + iVar2 & 0xfffffff;
    DAT_00057c58 = 0;
    DAT_00057c6a = 0;
    DAT_00057c54 = 0;
  }
  return;
}
