// 功能：功能未能确认。
// 名称：__gnu_ssaddqq3
// 地址：0x420d3d68
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_ssaddqq3(byte param_1,byte param_2)

{
  uint uVar1;

  if (((char)(param_2 ^ param_1) < '\0') || (-1 < (char)(param_1 + param_2 ^ param_1))) {
    return (uint)(byte)(param_1 + param_2);
  }
  if ((char)param_1 < '\0') {
    uVar1 = 0xffffff80;
  }
  else {
    uVar1 = 0x7f;
  }
  return uVar1;
}
