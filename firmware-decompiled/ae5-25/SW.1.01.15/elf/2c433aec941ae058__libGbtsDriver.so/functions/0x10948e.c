// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010948e
// 地址：0x10948e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010948e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r1;
  uint uVar6;
  uint uVar7;

  uVar3 = DAT_00057980;
  iVar4 = (*(code *)&SUB_705f6700)(_DAT_00000ae4);
  iVar2 = _DAT_00000fcc;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    isIRQinterruptsEnabled();
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DAT_00058edc = param_1[1];
  DAT_00058ed8 = *param_1;
  DAT_00058ee0 = param_1[2];
  uVar6 = _DAT_00000ff0 - iVar4 & 0xfffffff;
  uVar7 = _DAT_00000ff0;
  if (uVar6 < 0x641) {
    uVar6 = (uint)_DAT_00000ff4 * 2;
    do {
      uVar7 = uVar6 + uVar7 & 0xfffffff;
    } while ((uVar7 - iVar4 & 0xfffffff) < 0x641);
  }
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar5 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  if (_DAT_00000fcc != 0) {
    thunk_EXT_FUN_100b854e(*(undefined1 *)(_DAT_00000fcc + 0x14),0x4c,0x640,uVar6,param_4);
    (**(code **)("file_access_check" + extraout_r1 * 4 + 3))(iVar2);
    *(undefined1 *)(_DAT_00000fcc + 0x16) = *(undefined1 *)(_DAT_00000fcc + 0x14);
    *(undefined1 *)(_DAT_00000fcc + 0x14) = 0;
    *(undefined1 *)(_DAT_00000fcc + 0x12) = 0;
    *(undefined1 *)(_DAT_00000fcc + 0x13) = 0;
    *(undefined2 *)(_DAT_00000fcc + 0x10) = 0;
    _DAT_00000fcc = 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  DAT_00057980 = 0x64f1;
  DAT_00058ed4 = uVar7;
  (*(code *)0)();
  DAT_00057980 = uVar3;
  FUN_000f816a();
  return;
}
