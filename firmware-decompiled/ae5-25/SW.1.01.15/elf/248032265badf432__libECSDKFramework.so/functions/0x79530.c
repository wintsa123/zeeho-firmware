// 功能：构造 StyledStreamWriter 对象。
// 名称：StyledStreamWriter
// 地址：0x79530
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::StyledStreamWriter(std::__cxx11::string) */

StyledStreamWriter * __thiscall
Json::StyledStreamWriter::StyledStreamWriter(StyledStreamWriter *this,int *param_2)

{
  StyledStreamWriter SVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  piVar2 = param_2 + 2;
  piVar4 = (int *)*param_2;
  *(StyledStreamWriter **)(this + 0x10) = this + 0x18;
  *(undefined4 *)(this + 0x28) = 0x4a;
  *(StyledStreamWriter **)(this + 0x2c) = this + 0x34;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (StyledStreamWriter)0x0;
  if (piVar4 == piVar2) {
    iVar6 = param_2[3];
    iVar5 = param_2[4];
    iVar3 = param_2[5];
    *(int *)(this + 0x34) = *piVar2;
    *(int *)(this + 0x38) = iVar6;
    *(int *)(this + 0x3c) = iVar5;
    *(int *)(this + 0x40) = iVar3;
  }
  else {
    iVar3 = param_2[2];
    *(int **)(this + 0x2c) = piVar4;
    *(int *)(this + 0x34) = iVar3;
  }
  SVar1 = this[0x44];
  iVar3 = param_2[1];
  *param_2 = (int)piVar2;
  *(undefined1 *)(param_2 + 2) = 0;
  param_2[1] = 0;
  this[0x44] = (StyledStreamWriter)((byte)SVar1 & 0xfc);
  *(int *)(this + 0x30) = iVar3;
  return this;
}
