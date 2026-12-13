// 功能：功能未能确认；检查 param_1 与掩码 0x7fff 按位与的结果是否为零。
// 名称：__gnu_fractsaqi
// 地址：0x420d4ac4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_fractsaqi(uint param_1)

{
  char cVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fff) == 0) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
  }
  else {
    cVar1 = '\0';
  }
  return (int)(char)(cVar1 + (char)((int)param_1 >> 0xf));
}
