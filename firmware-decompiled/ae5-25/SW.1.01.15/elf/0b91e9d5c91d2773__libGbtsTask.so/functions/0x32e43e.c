// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032e43e
// 地址：0x32e43e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0032e43e(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00327b44();
  if (0 < iVar1) {
    FUN_00328010(*_DAT_42cda35d,0x4542e46f,param_1,0x5134e469,0x5134e463);
  }
  FUN_003279f4(0x5624e5d3,0,0xfa);
  FUN_003279f8(0x5624e979,0,0xfa);
  FUN_0032846c(0x5624e5d3,0x461ce4a5,param_1,0x461ce49f);
  FUN_00327e24(0x5624e979,param_1);
  iVar1 = FUN_00327d24(0x5624e979);
  if (*(char *)(iVar1 + 0x5624e978) == '/') {
    *(undefined1 *)(iVar1 + 0x55e8e9a8) = 0;
  }
  return;
}
