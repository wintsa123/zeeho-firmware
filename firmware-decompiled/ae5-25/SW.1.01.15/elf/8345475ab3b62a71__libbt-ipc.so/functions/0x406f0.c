// 功能：功能未能确认。
// 名称：app_disable_mutual_exclusion_profiles
// 地址：0x406f0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint app_disable_mutual_exclusion_profiles(uint param_1)

{
  uint uVar1;

  if ((int)(param_1 << 0x1a) < 0) {
    uVar1 = param_1 & 0xfbf;
  }
  else {
    uVar1 = param_1 & 0xfff;
  }
  if ((int)(param_1 << 0x1c) < 0) {
    uVar1 = uVar1 & 0xffffffef;
  }
  if ((int)(param_1 << 0x18) < 0) {
    uVar1 = uVar1 & 0xfffffeff;
  }
  return uVar1;
}
