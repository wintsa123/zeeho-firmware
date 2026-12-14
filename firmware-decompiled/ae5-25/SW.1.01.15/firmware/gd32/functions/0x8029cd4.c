// 功能：更新 0x20007e04 的版本缓存，长度超过 32 时按 4 处理，随后检查产测请求 0x59。
// 名称：FUN_08029cd4
// 地址：0x8029cd4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08029cd4(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (0x20 < param_2) {
    param_2 = 4;
  }
  FUN_0802028c(&DAT_20007e04,param_1,param_2,param_4,param_4);
  FUN_08036e14();
  return;
}
