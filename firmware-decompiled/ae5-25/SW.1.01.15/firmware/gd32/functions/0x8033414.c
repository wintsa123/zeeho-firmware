// 功能：外部中断 19，整理 CAN 邮箱标识、长度和载荷指针，经 0x8057638 表偏移 0xc 转到发送确认分派 0x802f38c。
// 名称：entry_08033414
// 地址：0x8033414
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_08033414(void)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  byte local_14 [4];
  uint local_10;
  int local_c;

  if ((_DAT_40006408 & 1) == 0) {
    uVar1 = (_DAT_40006408 & 0x1ff) >> 8;
    if ((_DAT_40006408 & 0x100) == 0) {
      if ((_DAT_40006408 & 0x10000) == 0) {
        _DAT_40006408 = _DAT_40006408 | 0x10101;
        return;
      }
      _DAT_40006408 = _DAT_40006408 | 0x10000;
      uVar1 = 2;
    }
    else {
      _DAT_40006408 = _DAT_40006408 | 0x100;
    }
  }
  else {
    _DAT_40006408 = _DAT_40006408 | 1;
    uVar1 = 0;
  }
  iVar2 = (uVar1 + 0x4000658) * 0x10;
  local_10 = (uint)(*(ushort *)(iVar2 + 2) >> 5);
  local_c = iVar2 + 8;
  local_14[0] = *(byte *)(iVar2 + 4) & 0xf;
  pcVar3 = *(code **)(*(int *)(*_DAT_20007604 + 4) + 0xc);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(0,local_14);
  }
  return;
}
