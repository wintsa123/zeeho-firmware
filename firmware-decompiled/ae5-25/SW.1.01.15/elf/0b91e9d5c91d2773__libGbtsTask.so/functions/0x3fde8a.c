// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fde8a
// 地址：0x3fde8a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fde8a(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  code *pcVar6;

  (*_DAT_0cfc0001)();
  uVar2 = (*_DAT_0cfc0001)();
  (*_DAT_0cfc0001)(0x35);
  if (uVar2 == 0x80000000) {
    _DAT_70000009 = _DAT_70000009 + 1;
    _DAT_7000000d = _DAT_7000000d + 1;
    if (_DAT_7000000d == 3) {
      _DAT_7000000d = 0;
      _DAT_70000011 = _DAT_70000011 + 1;
      if (_DAT_70000009 - _DAT_70000005 == 3) {
        _DAT_70000015 = _DAT_70000015 + 1;
      }
      else {
        _DAT_70000015 = 0;
      }
      _DAT_70000005 = _DAT_70000009;
      if (_DAT_70000015 == 3) {
        _DAT_70000021 = _DAT_70000021 & 0x7fffffff;
        _DAT_7100c00f = _DAT_7100c00f & 0x1ff;
        _DAT_7000001d = 1;
        (*_DAT_1aa40001)(0x18);
        _DAT_70000009 = 0;
        _DAT_7000000d = 0;
        _DAT_70000015 = 0;
        _DAT_70000005 = 0;
        _DAT_70000011 = 0;
        _DAT_70000019 = _DAT_70000019 + 1;
        return;
      }
      _DAT_7000001d = 1;
      _DAT_7100c00b = 0;
      _DAT_7100c00f = (_DAT_7100c00f & 3) + 0x80000000;
      _DAT_70000021 = 0x80080000;
      (*_DAT_162c8000)();
      (*_DAT_1aa40001)();
      return;
    }
  }
  else {
    _DAT_7000000d = 0;
  }
  _DAT_75ac0011 = uVar2;
  (*_DAT_13c40001)(uVar2 & 0xfff7ffff);
  iVar3 = (*_DAT_ab940001)(0x430,2);
  if ((iVar3 == 1) &&
     (puVar4 = (undefined2 *)(*_DAT_17740001)(&DAT_17740001,0), puVar4 != (undefined2 *)0x0)) {
    *puVar4 = 0x430;
    *(undefined1 *)(puVar4 + 1) = 2;
    *(undefined1 *)((int)puVar4 + 3) = 4;
    *(uint *)(puVar4 + 2) = uVar2;
    (*_DAT_177c0001)(puVar4,&DAT_177c0001);
    (*_DAT_01b40001)(DAT_02fc0001,0x2000);
  }
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = isIRQinterruptsEnabled();
  }
  _DAT_01b40001 = (code *)((int)_DAT_01b40001 << 1 | uVar5);
  disableIRQinterrupts();
  uVar5 = 1;
  if (1 < _DAT_15a40001) {
    do {
      iVar3 = uVar5 * 0xc + _DAT_00a40001;
      if (((*(uint *)(iVar3 + 4) & uVar2) != 0) &&
         (pcVar6 = *(code **)(iVar3 + 8), pcVar6 != (code *)0x0)) {
        (*pcVar6)();
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < _DAT_15a40001);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(((uint)_DAT_01b40001 & 1) == 1);
  }
  _DAT_01b40001 = (code *)((uint)_DAT_01b40001 >> 1);
  (*_DAT_7aec0001)(0x36);
  return;
}
