// 功能：功能未能确认；检查 param_1 与掩码 0x7f 按位与的结果是否为零。
// 名称：__gnu_fracthaqi
// 地址：0x420d49c4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_fracthaqi(ushort param_1)

{
  char cVar1;

  if ((short)param_1 < 0) {
    if ((param_1 & 0x7f) == 0) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
  }
  else {
    cVar1 = '\0';
  }
  return (int)(char)(cVar1 + (char)((short)param_1 >> 7));
}
