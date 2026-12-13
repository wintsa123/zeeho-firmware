// 功能：string：查找 last_not_of。
// 名称：find_last_not_of
// 地址：0x23c610
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find_last_not_of(char, unsigned int) const */

byte * __thiscall std::__cxx11::string::find_last_not_of(string *this,char param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;

  if (*(int *)(this + 4) == 0) {
    return (byte *)0xffffffff;
  }
  uVar2 = *(int *)(this + 4) - 1;
  pbVar4 = *(byte **)this;
  if (uVar2 <= param_2) {
    param_2 = uVar2;
  }
  pbVar3 = pbVar4 + param_2 + 1;
  do {
    pbVar1 = pbVar3 + ~(uint)pbVar4;
    pbVar3 = pbVar3 + -1;
    if ((uint)*pbVar3 != (int)param_1) {
      return pbVar1;
    }
  } while (pbVar3 != pbVar4);
  return (byte *)0xffffffff;
}
