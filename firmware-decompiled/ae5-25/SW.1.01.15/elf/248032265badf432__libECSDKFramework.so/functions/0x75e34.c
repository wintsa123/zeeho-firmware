// 功能：构造 PathArgument 对象。
// 名称：PathArgument
// 地址：0x75e34
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::PathArgument::PathArgument(std::__cxx11::string) */

PathArgument * __thiscall Json::PathArgument::PathArgument(PathArgument *this,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  piVar2 = param_2 + 2;
  piVar1 = (int *)*param_2;
  *(PathArgument **)this = this + 8;
  if (piVar1 == piVar2) {
    iVar5 = param_2[3];
    iVar4 = param_2[4];
    iVar3 = param_2[5];
    *(int *)(this + 8) = *piVar2;
    *(int *)(this + 0xc) = iVar5;
    *(int *)(this + 0x10) = iVar4;
    *(int *)(this + 0x14) = iVar3;
  }
  else {
    iVar3 = param_2[2];
    *(int **)this = piVar1;
    *(int *)(this + 8) = iVar3;
  }
  iVar3 = param_2[1];
  *param_2 = (int)piVar2;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(int *)(this + 4) = iVar3;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 2;
  return this;
}
