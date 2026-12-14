// 功能：实现 rfind：处理相关业务逻辑；调用 std::string::rfind，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rfind
// 地址：0x41ccbd54
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::rfind(char, unsigned int) const */

uint __thiscall std::string::rfind(string *this,char param_1,uint param_2)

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
    if ((uint)*pbVar3 == (int)param_1) {
      return uVar2;
    }
    bVar4 = uVar2 != 0;
    uVar2 = uVar2 - 1;
  } while (bVar4);
  return 0xffffffff;
}
