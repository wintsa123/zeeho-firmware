// 功能：实现 __gnu_fractsaqi：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fff，返回处理结果。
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
