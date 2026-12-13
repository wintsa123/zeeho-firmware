// 功能：功能未能确认；可见返回表达式 param_1 - param_2。
// 名称：__gnu_sssubha3
// 地址：0x420d3f8c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

ushort __gnu_sssubha3(ushort param_1,ushort param_2)

{
  ushort uVar1;

  if ((-1 < (short)(param_2 ^ param_1)) || (-1 < (short)(param_1 - param_2 ^ param_1))) {
    return param_1 - param_2;
  }
  if ((short)param_1 < 0) {
    uVar1 = 0x8000;
  }
  else {
    uVar1 = 0x7fff;
  }
  return uVar1;
}
