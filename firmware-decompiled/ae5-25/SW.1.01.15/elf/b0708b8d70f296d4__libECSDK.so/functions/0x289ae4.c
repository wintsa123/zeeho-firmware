// 功能：功能未能确认；可见循环处理逻辑。
// 名称：do_tolower
// 地址：0x289ae4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<char>::do_tolower(char*, char const*) const */

char * __thiscall std::ctype<char>::do_tolower(ctype<char> *this,char *param_1,char *param_2)

{
  byte *pbVar1;

  if (param_2 <= param_1) {
    return param_2;
  }
  do {
    pbVar1 = (byte *)(param_1 + 1);
    *param_1 = (byte)*(undefined4 *)(*(int *)(this + 0x14) + (uint)(byte)*param_1 * 4);
    param_1 = (char *)pbVar1;
  } while ((byte *)param_2 != pbVar1);
  return param_2;
}
