// 功能：功能未能确认；可见调用方 std::__codecvt_utf8_utf16_base::do_in。
// 名称：FUN_41cb6de0
// 地址：0x41cb6de0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41cb6de0(undefined4 *param_1)

{
  undefined4 uVar1;
  char *pcVar2;

  pcVar2 = (char *)*param_1;
  if ((uint)(param_1[1] - (int)pcVar2) < 3) {
    return 0;
  }
  if (((*pcVar2 == -0x11) && (pcVar2[1] == -0x45)) && (pcVar2[2] == -0x41)) {
    *param_1 = pcVar2 + 3;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
