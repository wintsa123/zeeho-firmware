// 功能：string：查找 first_of。
// 名称：find_first_of
// 地址：0x41d0a7e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find_first_of(char const*, unsigned int) const */

uint __thiscall std::__cxx11::string::find_first_of(string *this,char *param_1,uint param_2)

{
  void *pvVar1;
  size_t __n;
  uint uVar2;

  __n = strlen(param_1);
  if (__n == 0) {
    return 0xffffffff;
  }
  uVar2 = *(uint *)(this + 4);
  while( true ) {
    if (uVar2 <= param_2) {
      return 0xffffffff;
    }
    pvVar1 = memchr(param_1,(uint)*(byte *)(*(int *)this + param_2),__n);
    if (pvVar1 != (void *)0x0) break;
    param_2 = param_2 + 1;
  }
  return param_2;
}
