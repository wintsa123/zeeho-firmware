// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00422a32
// 地址：0x422a32
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_00422a32(int param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined2 local_1c;

  DAT_061c000c = 0xff;
  if ((~_DAT_f1000000 & 0x90) != 0) goto LAB_00422aee;
  (*_DAT_78d80001)();
  FUN_0040255e(DAT_78c44031,DAT_061c0002,&DAT_78d80001);
  iVar1 = *(int *)(param_1 + 0xc);
  if (((((iVar1 != 0x2e180001) || (DAT_061c000b != '\x04')) &&
       ((iVar1 != 0x31d00001 || (DAT_061c000b != '\b')))) &&
      ((iVar1 != 0x31d00001 || (DAT_061c000b != '\a')))) &&
     ((iVar1 != 0x1dc0001 || (DAT_061c000b != '\a')))) goto LAB_00422b04;
  if ((_DAT_ffff0068 != 0) &&
     (((uint)(_DAT_78d80001 + (2 - *(int *)(_DAT_ffff0068 + 8))) & 0xfffffff) < 0xffff0001)) {
LAB_00422af8:
    _DAT_061c0011 = _DAT_061c0011 & 0xfff7;
LAB_00422b04:
    _DAT_f080002d = _DAT_f080002d | 1;
    return 0;
  }
  _DAT_061c0011 = _DAT_061c0011 | 1;
  if ((_DAT_ac72000c == 0x31d00001) && (iVar1 = (*_DAT_f0000001)(), iVar1 == 0)) {
    local_20 = _DAT_f0000019;
    local_1c = (undefined2)_DAT_f000001d;
    iVar1 = FUN_00426c8a(DAT_7350405b,&local_20,&DAT_07c80005);
    if (iVar1 == 0) goto LAB_00422af8;
  }
  _DAT_061c0011 = _DAT_061c0011 & 0xfff7;
LAB_00422aee:
  return _DAT_061c0011 & 1;
}
