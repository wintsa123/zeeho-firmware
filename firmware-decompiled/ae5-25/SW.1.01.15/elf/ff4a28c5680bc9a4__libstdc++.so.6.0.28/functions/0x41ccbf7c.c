// 功能：string：查找 last_not_of。
// 名称：find_last_not_of
// 地址：0x41ccbf7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::find_last_not_of(char, unsigned int) const */

uint __thiscall std::string::find_last_not_of(string *this,char param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  bool bVar4;

  iVar1 = *(int *)(*(int *)this + -0xc);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar2 = iVar1 - 1;
  if (param_2 <= uVar2) {
    uVar2 = param_2;
  }
  pbVar3 = (byte *)(uVar2 + 1 + *(int *)this);
  do {
    pbVar3 = pbVar3 + -1;
    if ((uint)*pbVar3 != (int)param_1) {
      return uVar2;
    }
    bVar4 = uVar2 != 0;
    uVar2 = uVar2 - 1;
  } while (bVar4);
  return 0xffffffff;
}
