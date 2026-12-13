// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00401124
// 地址：0x401124
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00401124(undefined4 param_1,undefined2 param_2)

{
  bool bVar1;
  undefined2 *puVar2;
  uint uVar3;

  puVar2 = (undefined2 *)(*_DAT_7e1c0001)(8);
  if (puVar2 == (undefined2 *)0x0) {
    (*_DAT_0ca00001)(0,0x354,_DAT_0ca0000d & 8,0x85);
    return 0;
  }
  *puVar2 = param_2;
  *(undefined4 *)(puVar2 + 2) = param_1;
  (*_DAT_01b40001)(puVar2,&DAT_7e1c0001);
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  _DAT_01b40001 = (code *)((int)_DAT_01b40001 << 1 | uVar3);
  disableIRQinterrupts();
  if (((DAT_742c0001 == '\0') &&
      (_DAT_742c0011 = (undefined2 *)(*_DAT_17880001)(&DAT_177c0005), puVar2 = _DAT_742c000d,
      _DAT_742c0011 != (undefined2 *)0x0)) && (_DAT_742c000d != (undefined2 *)0x0)) {
    *_DAT_742c000d = (short)*(undefined4 *)(_DAT_742c0011 + 2);
    DAT_742c0001 = '\x01';
    puVar2[1] = *_DAT_742c0011;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(((uint)_DAT_01b40001 & 1) == 1);
  }
  _DAT_01b40001 = (code *)((uint)_DAT_01b40001 >> 1);
  return 1;
}
