// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：FUN_000b17d0
// 地址：0xb17d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b17d0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
