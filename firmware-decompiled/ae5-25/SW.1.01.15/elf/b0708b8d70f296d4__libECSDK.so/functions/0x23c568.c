// 功能：string：查找 first_not_of。
// 名称：find_first_not_of
// 地址：0x23c568
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find_first_not_of(char, unsigned int) const */

uint __thiscall std::__cxx11::string::find_first_not_of(string *this,char param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;

  if (param_2 < *(uint *)(this + 4)) {
    bVar1 = *(byte *)(*(int *)this + param_2);
    pbVar2 = (byte *)(*(int *)this + param_2);
    while( true ) {
      if ((uint)bVar1 != (int)param_1) {
        return param_2;
      }
      param_2 = param_2 + 1;
      if (param_2 == *(uint *)(this + 4)) break;
      pbVar2 = pbVar2 + 1;
      bVar1 = *pbVar2;
    }
  }
  return 0xffffffff;
}
