// 功能：将调用转交给 FUN_000337a0。
// 名称：FUN_000777e0
// 地址：0x777e0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000777e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_000337a0(2,"%s - found class %d constructed %d tag 0x%x",param_2,*(undefined1 *)(param_1 + 5),
               *(undefined1 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),param_3);
  return;
}
