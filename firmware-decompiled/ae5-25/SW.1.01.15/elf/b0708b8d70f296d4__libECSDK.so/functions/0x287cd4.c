// 功能：string：查找 first_of。
// 名称：find_first_of
// 地址：0x287cd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::find_first_of(char const*, unsigned int) const */

uint __thiscall std::string::find_first_of(string *this,char *param_1,uint param_2)

{
  void *pvVar1;
  size_t __n;
  byte *pbVar2;
  uint uVar3;

  __n = strlen(param_1);
  if (__n == 0) {
    return 0xffffffff;
  }
  uVar3 = *(uint *)(*(int *)this + -0xc);
  if (param_2 < uVar3) {
    pbVar2 = (byte *)(*(int *)this + (param_2 - 1));
    do {
      pbVar2 = pbVar2 + 1;
      pvVar1 = memchr(param_1,(uint)*pbVar2,__n);
      if (pvVar1 != (void *)0x0) {
        return param_2;
      }
      param_2 = param_2 + 1;
    } while (param_2 != uVar3);
  }
  return 0xffffffff;
}
