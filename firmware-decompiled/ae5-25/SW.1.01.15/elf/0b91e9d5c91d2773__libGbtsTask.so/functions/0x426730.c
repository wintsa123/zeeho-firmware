// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00426730
// 地址：0x426730
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00426730(void)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;

  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  _DAT_01b40001 = _DAT_01b40001 << 1 | uVar3;
  disableIRQinterrupts();
  if (_DAT_795c0001 == (uint *)0x0) {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = isIRQinterruptsEnabled();
    }
    _DAT_01b40001 = _DAT_01b40001 << 1 | uVar3;
    disableIRQinterrupts();
    (*_DAT_33580005)(&DAT_33580005);
    puVar2 = _DAT_795c0001;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((_DAT_01b40001 & 1) == 1);
    }
    _DAT_01b40001 = _DAT_01b40001 >> 1;
    if (_DAT_795c0001 != (uint *)0x0) {
      *(undefined1 *)(_DAT_795c0001 + 5) = 0x30;
      *(undefined2 *)(puVar2 + 4) = 0;
      uVar3 = (*_DAT_39200001)();
      puVar2 = _DAT_795c0001;
      *_DAT_795c0001 = uVar3 & 0xfffc0001;
      (*_DAT_05200001)(puVar2,_DAT_4bcc0018);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_01b40001 & 1) == 1);
  }
  _DAT_01b40001 = _DAT_01b40001 >> 1;
  return;
}
