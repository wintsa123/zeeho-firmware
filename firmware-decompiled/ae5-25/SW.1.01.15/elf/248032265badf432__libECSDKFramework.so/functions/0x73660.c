// 功能：构造 Exception 对象。
// 名称：Exception
// 地址：0x73660
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Exception::Exception(std::__cxx11::string) */

Exception * __thiscall Json::Exception::Exception(Exception *this,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar2 = param_2 + 2;
  piVar4 = (int *)*param_2;
  *(undefined ***)this = &PTR__Exception_000a2940;
  *(Exception **)(this + 4) = this + 0xc;
  if (piVar4 == piVar2) {
    iVar5 = param_2[3];
    iVar3 = param_2[4];
    iVar1 = param_2[5];
    *(int *)(this + 0xc) = *piVar2;
    *(int *)(this + 0x10) = iVar5;
    *(int *)(this + 0x14) = iVar3;
    *(int *)(this + 0x18) = iVar1;
  }
  else {
    iVar1 = param_2[2];
    *(int **)(this + 4) = piVar4;
    *(int *)(this + 0xc) = iVar1;
  }
  iVar1 = param_2[1];
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(int *)(this + 8) = iVar1;
  *param_2 = (int)piVar2;
  return this;
}
