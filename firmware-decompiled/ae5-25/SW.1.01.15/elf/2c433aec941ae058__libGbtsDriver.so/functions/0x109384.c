// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00109384
// 地址：0x109384
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00109384(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
                undefined4 param_6)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;

  iVar3 = _DAT_00000fec;
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar2 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  if (_DAT_00000fec != 0) {
    thunk_EXT_FUN_100b854e(*(undefined1 *)(_DAT_00000fec + 0x14),0x4c);
    (**(code **)("file_access_check" + extraout_r1 * 4 + 3))(iVar3);
    *(undefined1 *)(_DAT_00000fec + 0x16) = *(undefined1 *)(_DAT_00000fec + 0x14);
    *(undefined1 *)(_DAT_00000fec + 0x14) = 0;
    *(undefined1 *)(_DAT_00000fec + 0x12) = 0;
    *(undefined1 *)(_DAT_00000fec + 0x13) = 0;
    *(undefined2 *)(_DAT_00000fec + 0x10) = 0;
    _DAT_00000fec = 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  DAT_0000102d = '\0';
  if ((char)DAT_00057f48 != '\0') {
    if (param_5 == 0x16) {
      DAT_0000101e = 0xe;
    }
    else {
      DAT_0000101e = 3;
    }
  }
  iVar3 = thunk_EXT_FUN_10028334(param_1,param_2,param_3,param_4,param_5,param_6);
  if ((DAT_0000102d == '\0') && ((char)DAT_00057f48 != '\0')) {
    FUN_000f819e();
  }
  if ((iVar3 == 0) && (DAT_0000102d != '\0')) {
    DAT_00058ed0 = (*(code *)&SUB_705f6700)(_DAT_00000ae4);
    DAT_00000ffb = (undefined1)param_5;
    DAT_00000ffa = (undefined1)param_4;
    if ((_DAT_00000ff4 < param_4) || (param_5 < _DAT_00000ff4)) {
      (*(code *)0xfc)(0,0xe5,1,0x85);
      thunk_EXT_FUN_10002b7e();
    }
    (*(code *)0x73636241)();
    (*(code *)0x69666f72)();
    (*(code *)0x646e6553)();
    (*(code *)0x129f)(0,0x1f,0,0,0,_DAT_00000ff4,0);
  }
  return iVar3;
}
