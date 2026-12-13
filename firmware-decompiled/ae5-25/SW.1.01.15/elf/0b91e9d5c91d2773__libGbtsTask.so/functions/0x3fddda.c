// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fddda
// 地址：0x3fddda
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fddda(uint param_1)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_58 [60];
  int local_1c;
  uint local_18;

  iVar1 = _DAT_009d0002;
  local_1c = _DAT_009d0002;
  if (_DAT_75ac0015 == 0) {
    _DAT_75ac0019 = 0;
  }
  _DAT_75ac0015 = _DAT_75ac0015 + 1;
  local_18 = param_1;
  bVar2 = (*_DAT_132c0001)();
  while (uVar4 = (uint)bVar2, 0x3b < uVar4) {
    (*_DAT_13440001)(local_58,0x3c);
    _DAT_75ac0019 = _DAT_75ac0019 + 0x3c;
    uVar4 = 0;
    do {
      (*_DAT_41d80001)(local_58[uVar4]);
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < 0x3c);
    bVar2 = (*_DAT_132c0001)();
  }
  (*_DAT_13440001)(local_58,uVar4);
  uVar5 = 0;
  _DAT_75cc0019 = _DAT_75cc0019 + uVar4;
  if (uVar4 != 0) {
    do {
      (*_DAT_41d80001)(local_58[uVar5]);
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < uVar4);
  }
  cVar3 = (*_DAT_41d80001)();
  if (cVar3 == '\0') {
    (*_DAT_13bc0001)(local_18);
    _DAT_75cc0011 = _DAT_75cc0011 & ~local_18;
  }
  if (local_1c != iVar1) {
    thunk_EXT_FUN_b4031000();
  }
  return;
}
