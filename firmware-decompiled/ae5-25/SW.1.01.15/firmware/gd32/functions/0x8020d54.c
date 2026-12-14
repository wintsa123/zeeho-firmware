// 功能：保存当前节拍到 0x2000555c 后清除状态机的暂存标志。
// 名称：FUN_08020d54
// 地址：0x8020d54
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08020d54(void)

{
  _DAT_2000555c = FUN_0803e584();
  FUN_08020d38();
  return;
}
