// 功能：功能未能确认；涉及电源管理寄存器，写入控制字 0x40007000、0x2000071c；检查 param_2 == 0xc0000。
// 名称：FUN_08012538
// 地址：0x8012538
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08012538(uint param_1,int param_2,int param_3)

{
  _DAT_40007000 = _DAT_40007000 & 0xfff3f3fc | param_1;
  if (param_2 == 0xc0000) {
    if (param_1 == 0) {
      _DAT_40007000 = _DAT_40007000 | 0xc0800;
    }
    else {
      _DAT_40007000 = _DAT_40007000 | 0xc0400;
    }
  }
  _DAT_2000071c = _DAT_e000e010;
  _DAT_20000720 = _DAT_e000e100;
  _DAT_20000724 = _DAT_e000e104;
  _DAT_20000728 = _DAT_e000e108;
  _DAT_e000e180 = 0xff7ff83d;
  _DAT_e000e184 = 0xfffff8ff;
  _DAT_e000e188 = 0xffffffff;
  if (param_3 == 0) {
    WaitForInterrupt();
  }
  else {
    WaitForEvent();
    WaitForEvent();
  }
  _DAT_e000ed10 = _DAT_e000ed10 & 0xfffffffb;
  return;
}
