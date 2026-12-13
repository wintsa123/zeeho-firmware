// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e379a
// 地址：0x3e379a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e379a(int param_1)

{
  undefined4 uVar1;

  uVar1 = (*_DAT_27a80000)();
  *(undefined4 *)(&DAT_06fa0002 + (uint)*(byte *)(param_1 + 0xad) * 4) = uVar1;
  thunk_EXT_FUN_b4031004(param_1);
  return;
}
