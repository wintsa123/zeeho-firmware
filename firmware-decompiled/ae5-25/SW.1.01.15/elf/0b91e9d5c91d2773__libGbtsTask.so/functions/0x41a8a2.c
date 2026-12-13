// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041a8a2
// 地址：0x41a8a2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0041a8a2(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
                undefined4 param_6)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;

  iVar3 = _DAT_0fec0001;
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  _DAT_35c00001 = _DAT_35c00001 << 1 | uVar2;
  disableIRQinterrupts();
  if (_DAT_0fec0001 != 0) {
    thunk_EXT_FUN_b403100a(*(undefined1 *)(_DAT_0fec0001 + 0x14),0x4c);
    (**(code **)(extraout_r1 * 4 + 0x27d40001))(iVar3);
    iVar3 = _DAT_7f300000;
    *(undefined1 *)(_DAT_7f300000 + 0x16) = *(undefined1 *)(_DAT_7f300000 + 0x14);
    *(undefined1 *)(iVar3 + 0x14) = 0;
    *(undefined1 *)(iVar3 + 0x12) = 0;
    *(undefined1 *)(iVar3 + 0x13) = 0;
    *(undefined2 *)(iVar3 + 0x10) = 0;
    _DAT_0fec0001 = 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_35c00001 & 1) == 1);
  }
  _DAT_35c00001 = _DAT_35c00001 >> 1;
  DAT_102c0006 = '\0';
  if (DAT_100c001d != '\0') {
    if (param_5 == 0x16) {
      DAT_0ca00012 = 0xe;
    }
    else {
      DAT_0ca00012 = 3;
    }
  }
  iVar3 = thunk_EXT_FUN_b4031002(param_1,param_2,param_3,param_4,param_5,param_6);
  if ((DAT_102c0006 == '\0') && (DAT_100c001d != '\0')) {
    FUN_004096bc();
  }
  if ((iVar3 == 0) && (DAT_102c0006 != '\0')) {
    _DAT_8ed00001 = (*_DAT_fffc0001)(_DAT_0ad40015);
    DAT_7f30000f = (undefined1)param_5;
    DAT_7f30000e = (undefined1)param_4;
    if ((_DAT_7f300008 < param_4) || (param_5 < _DAT_7f300008)) {
      (*_DAT_0ca00000)(0,0xe5,1,0x85);
      thunk_EXT_FUN_b4031000();
    }
    (*_DAT_39200001)();
    (*_DAT_39200001)();
    (*_DAT_11200001)();
    (*_DAT_11200001)(0,0x1f,0,0,0,_DAT_7f300008,0);
  }
  return iVar3;
}
