// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041a9ac
// 地址：0x41a9ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041a9ac(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r1;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar3 = _DAT_102c0007;
  iVar4 = (*_DAT_391c0000)(_DAT_0ad40015);
  iVar2 = _DAT_0fcc0000;
  uVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((uVar6 & 1) == 1);
  }
  _DAT_8ed0000d = param_1[1];
  _DAT_8ed00009 = *param_1;
  _DAT_8ed00011 = param_1[2];
  uVar7 = _DAT_0fec0005 - iVar4 & 0xfffffff;
  uVar8 = _DAT_0fec0005;
  if (uVar7 < 0x641) {
    uVar7 = (uint)_DAT_0fec0009 * 2;
    do {
      uVar8 = uVar7 + uVar8 & 0xfffffff;
    } while ((uVar8 - iVar4 & 0xfffffff) < 0x641);
  }
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = isIRQinterruptsEnabled();
  }
  _DAT_01b40000 = _DAT_01b40000 << 1 | uVar6 & 0xfffffffe | uVar5;
  disableIRQinterrupts();
  if (_DAT_0fcc0000 != 0) {
    thunk_EXT_FUN_b403100a(*(undefined1 *)(_DAT_0fcc0000 + 0x14),0x4c,0x640,uVar7,param_4);
    (**(code **)(extraout_r1 * 4 + 0x27d40001))(iVar2);
    uVar6 = _DAT_01b40000;
    *(undefined1 *)(_DAT_01b40000 + 0x16) = *(undefined1 *)(_DAT_01b40000 + 0x14);
    *(undefined1 *)(uVar6 + 0x14) = 0;
    *(undefined1 *)(uVar6 + 0x12) = 0;
    *(undefined1 *)(uVar6 + 0x13) = 0;
    *(undefined2 *)(uVar6 + 0x10) = 0;
    _DAT_0fcc0000 = 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_01b40000 & 1) == 1);
  }
  _DAT_01b40000 = _DAT_01b40000 >> 1;
  _DAT_797ee066 = _DAT_797ee064;
  _DAT_0ad40009 = uVar8;
  (*_DAT_8ed00001)();
  _DAT_797ee066 = uVar3;
  FUN_00409688();
  return;
}
