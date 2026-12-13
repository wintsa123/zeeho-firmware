// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0009c764
// 地址：0x9c764
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0009c764(undefined4 param_1)

{
  int iVar1;

  if ((DAT_0b730020 != '\0') && (iVar1 = func_0xfffe1b86(), iVar1 != 0)) {
    func_0xfffdfeda(2,DAT_8b6c007d);
    func_0xfffe1f30(*(undefined1 *)(_DAT_8b6c0078 + 0xc0),0);
    DAT_fc4c0020 = 0;
    func_0xfffdf2ae(param_1,1);
    *(undefined1 *)(_DAT_250c0000 + 2) = 2;
  }
  return;
}
