// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003d57e8
// 地址：0x3d57e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d57e8(undefined4 param_1)

{
  int iVar1;

  if ((DAT_0b730020 != '\0') && (iVar1 = func_0x0031aafe(), iVar1 != 0)) {
    FUN_00318e52(2,DAT_8b6c007d);
    func_0x0031aea8(*(undefined1 *)(_DAT_8b6c0078 + 0xc0),0);
    DAT_b5700020 = 0;
    FUN_00318226(param_1,1);
    *(undefined1 *)(_DAT_250c0000 + 2) = 2;
  }
  return;
}
