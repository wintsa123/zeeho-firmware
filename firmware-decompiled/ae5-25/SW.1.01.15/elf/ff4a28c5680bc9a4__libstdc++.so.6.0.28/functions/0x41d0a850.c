// 功能：string：查找 last_of。
// 名称：find_last_of
// 地址：0x41d0a850
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find_last_of(char const*, unsigned int) const */

uint __thiscall std::__cxx11::string::find_last_of(string *this,char *param_1,uint param_2)

{
  void *pvVar1;
  size_t __n;
  uint uVar2;
  byte *pbVar3;
  bool bVar4;

  __n = strlen(param_1);
  if (*(int *)(this + 4) == 0 || __n == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(int *)(this + 4) - 1;
    if (param_2 <= uVar2) {
      uVar2 = param_2;
    }
    pbVar3 = (byte *)(*(int *)this + uVar2 + 1);
    do {
      pbVar3 = pbVar3 + -1;
      pvVar1 = memchr(param_1,(uint)*pbVar3,__n);
      if (pvVar1 != (void *)0x0) {
        return uVar2;
      }
      bVar4 = uVar2 != 0;
      uVar2 = uVar2 - 1;
    } while (bVar4);
  }
  return uVar2;
}
