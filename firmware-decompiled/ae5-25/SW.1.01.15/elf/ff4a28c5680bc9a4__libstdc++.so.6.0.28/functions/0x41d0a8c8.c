// 功能：string：查找 first_not_of。
// 名称：find_first_not_of
// 地址：0x41d0a8c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find_first_not_of(char const*, unsigned int) const */

byte * __thiscall std::__cxx11::string::find_first_not_of(string *this,char *param_1,uint param_2)

{
  void *pvVar1;
  size_t __n;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;

  __n = strlen(param_1);
  uVar2 = *(uint *)(this + 4);
  if (param_2 < uVar2) {
    pbVar5 = (byte *)(*(int *)this + param_2);
    if (__n == 0) {
      return (byte *)param_2;
    }
    pbVar3 = pbVar5;
    do {
      pbVar4 = pbVar3 + 1;
      pvVar1 = memchr(param_1,(uint)*pbVar3,__n);
      if (pvVar1 == (void *)0x0) {
        return pbVar3 + (param_2 - (int)pbVar5);
      }
      pbVar3 = pbVar4;
    } while (pbVar4 != pbVar5 + (uVar2 - param_2));
  }
  return (byte *)0xffffffff;
}
