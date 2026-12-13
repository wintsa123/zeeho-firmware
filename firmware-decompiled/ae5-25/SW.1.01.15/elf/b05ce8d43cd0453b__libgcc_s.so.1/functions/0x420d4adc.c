// 功能：功能未能确认；检查 param_1 与掩码 0x7fff 按位与的结果是否为零。
// 名称：__gnu_fractsahi
// 地址：0x420d4adc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_fractsahi(uint param_1)

{
  short sVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fff) == 0) {
      sVar1 = 0;
    }
    else {
      sVar1 = 1;
    }
  }
  else {
    sVar1 = 0;
  }
  return (int)(short)(sVar1 + (short)((int)param_1 >> 0xf));
}
