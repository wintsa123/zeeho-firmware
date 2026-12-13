// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ffa76
// 地址：0x3ffa76
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ffa76(void)

{
  int iVar1;

  DAT_7ecc000b = DAT_7ecc000b & 0xfd;
  DAT_7ecc0009 = 0;
  DAT_7ecc000a = 5;
  _DAT_7ecc0005 = _DAT_75780015;
  iVar1 = (*_DAT_7c440001)();
  _DAT_ffff0009 = iVar1 + (uint)_DAT_7ecc0005 & 0xfffffff;
  return;
}
