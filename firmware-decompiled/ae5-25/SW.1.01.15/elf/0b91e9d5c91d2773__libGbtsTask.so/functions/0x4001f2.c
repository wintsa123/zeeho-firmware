// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004001f2
// 地址：0x4001f2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004001f2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;

  if (param_1 == 0) {
    if (DAT_08080002 == '\x01') {
      (*_DAT_9c740001)(0,1,_DAT_9c740001,param_4,param_4);
    }
    DAT_08080002 = 0;
    return;
  }
  (*_DAT_17e00001)(&DAT_17e00001);
  (*_DAT_17e40001)(&DAT_17e00001);
  _DAT_08080004 = 0;
  _DAT_08080008 = 0xffffffff;
  if (((~DAT_08c40010 & 0x81) == 0) && (DAT_08080002 != '\x01')) {
    DAT_08080002 = 2;
    return;
  }
  DAT_08080002 = 1;
  FUN_0040b2fc(&DAT_8e380005,DAT_0834000a,_DAT_08340005,_DAT_08340001,DAT_08340014);
  (*_DAT_01b40001)(&DAT_08340001);
  if (_DAT_8e380009 == 0) {
    _DAT_8e380009 = 1;
  }
  FUN_0040b29c(0x8e200000);
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  _DAT_711e0001 = _DAT_711e0001 << 1 | uVar2;
  disableIRQinterrupts();
  DAT_794e0005 = (&DAT_711e0001)[DAT_08340014];
  FUN_0040b444();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_711e0001 & 1) == 1);
  }
  _DAT_711e0001 = _DAT_711e0001 >> 1;
  (*_DAT_9c740001)(1);
  return;
}
