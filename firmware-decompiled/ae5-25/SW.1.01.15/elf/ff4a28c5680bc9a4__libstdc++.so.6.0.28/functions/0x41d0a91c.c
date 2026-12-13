// 功能：string：查找 last_not_of。
// 名称：find_last_not_of
// 地址：0x41d0a91c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find_last_not_of(char const*, unsigned int, unsigned int) const */

uint __thiscall
std::__cxx11::string::find_last_not_of(string *this,char *param_1,uint param_2,uint param_3)

{
  void *pvVar1;
  uint uVar2;
  byte *pbVar3;
  bool bVar4;

  if (*(int *)(this + 4) == 0) {
    return 0xffffffff;
  }
  uVar2 = *(int *)(this + 4) - 1;
  if (param_2 <= uVar2) {
    uVar2 = param_2;
  }
  pbVar3 = (byte *)(*(int *)this + uVar2 + 1);
  while( true ) {
    if (param_3 == 0) {
      return uVar2;
    }
    pbVar3 = pbVar3 + -1;
    pvVar1 = memchr(param_1,(uint)*pbVar3,param_3);
    if (pvVar1 == (void *)0x0) break;
    bVar4 = uVar2 == 0;
    uVar2 = uVar2 - 1;
    if (bVar4) {
      return 0xffffffff;
    }
  }
  return uVar2;
}
