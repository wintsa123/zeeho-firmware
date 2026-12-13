// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000c42ca
// 地址：0xc42ca
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000c42ca(undefined4 param_1)

{
  int iVar1;

  if ((DAT_0020251a != '\0') && (iVar1 = func_0x000095e0(), iVar1 != 0)) {
    func_0x00007934(2,DAT_0020d7ad);
    func_0x0000998a(*(undefined1 *)(_DAT_0020d7a8 + 0xc0),0);
    DAT_00200b73 = 0;
    func_0x00006d08(param_1,1);
    *(undefined1 *)(_DAT_0020250c + 2) = 2;
  }
  return;
}
