// 功能：构造 BuiltStyledStreamWriter 对象。
// 名称：BuiltStyledStreamWriter
// 地址：0x799d4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::BuiltStyledStreamWriter(std::__cxx11::string,
   Json::CommentStyle::Enum, std::__cxx11::string, std::__cxx11::string, std::__cxx11::string, bool,
   bool, unsigned int, Json::PrecisionType) */

BuiltStyledStreamWriter * __thiscall
Json::BuiltStyledStreamWriter::BuiltStyledStreamWriter
          (BuiltStyledStreamWriter *this,int *param_2,undefined4 param_3,int *param_4,int *param_5,
          int *param_6,byte param_7,byte param_8,undefined4 param_9,undefined4 param_10)

{
  BuiltStyledStreamWriter BVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;

  StreamWriter::StreamWriter((StreamWriter *)this);
  piVar4 = param_2 + 2;
  piVar2 = (int *)*param_2;
  *(BuiltStyledStreamWriter **)(this + 0x14) = this + 0x1c;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x2c) = 0x4a;
  *(BuiltStyledStreamWriter **)(this + 0x30) = this + 0x38;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__BuiltStyledStreamWriter_000a2a14;
  this[0x1c] = (BuiltStyledStreamWriter)0x0;
  if (piVar2 == piVar4) {
    iVar6 = param_2[3];
    iVar3 = param_2[4];
    iVar5 = param_2[5];
    *(int *)(this + 0x38) = *piVar4;
    *(int *)(this + 0x3c) = iVar6;
    *(int *)(this + 0x40) = iVar3;
    *(int *)(this + 0x44) = iVar5;
  }
  else {
    iVar3 = param_2[2];
    *(int **)(this + 0x30) = piVar2;
    *(int *)(this + 0x38) = iVar3;
  }
  iVar3 = param_2[1];
  piVar7 = param_4 + 2;
  piVar2 = (int *)*param_4;
  *param_2 = (int)piVar4;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined4 *)(this + 0x48) = param_3;
  *(BuiltStyledStreamWriter **)(this + 0x4c) = this + 0x54;
  *(int *)(this + 0x34) = iVar3;
  if (piVar2 == piVar7) {
    iVar3 = param_4[3];
    iVar5 = param_4[4];
    iVar6 = param_4[5];
    *(int *)(this + 0x54) = *piVar7;
    *(int *)(this + 0x58) = iVar3;
    *(int *)(this + 0x5c) = iVar5;
    *(int *)(this + 0x60) = iVar6;
  }
  else {
    iVar3 = param_4[2];
    *(int **)(this + 0x4c) = piVar2;
    *(int *)(this + 0x54) = iVar3;
  }
  piVar2 = param_5 + 2;
  piVar4 = (int *)*param_5;
  *param_4 = (int)piVar7;
  *(int *)(this + 0x50) = param_4[1];
  param_4[1] = 0;
  *(undefined1 *)(param_4 + 2) = 0;
  *(BuiltStyledStreamWriter **)(this + 100) = this + 0x6c;
  if (piVar4 == piVar2) {
    iVar6 = param_5[3];
    iVar3 = param_5[4];
    iVar5 = param_5[5];
    *(int *)(this + 0x6c) = *piVar2;
    *(int *)(this + 0x70) = iVar6;
    *(int *)(this + 0x74) = iVar3;
    *(int *)(this + 0x78) = iVar5;
  }
  else {
    iVar3 = param_5[2];
    *(int **)(this + 100) = piVar4;
    *(int *)(this + 0x6c) = iVar3;
  }
  piVar4 = param_6 + 2;
  piVar7 = (int *)*param_6;
  *param_5 = (int)piVar2;
  *(int *)(this + 0x68) = param_5[1];
  param_5[1] = 0;
  *(undefined1 *)(param_5 + 2) = 0;
  *(BuiltStyledStreamWriter **)(this + 0x7c) = this + 0x84;
  if (piVar7 == piVar4) {
    iVar6 = param_6[3];
    iVar3 = param_6[4];
    iVar5 = param_6[5];
    *(int *)(this + 0x84) = *piVar4;
    *(int *)(this + 0x88) = iVar6;
    *(int *)(this + 0x8c) = iVar3;
    *(int *)(this + 0x90) = iVar5;
  }
  else {
    iVar3 = param_6[2];
    *(int **)(this + 0x7c) = piVar7;
    *(int *)(this + 0x84) = iVar3;
  }
  BVar1 = this[0x94];
  *param_6 = (int)piVar4;
  *(undefined4 *)(this + 0x98) = param_9;
  *(undefined1 *)(param_6 + 2) = 0;
  *(undefined4 *)(this + 0x9c) = param_10;
  iVar3 = param_6[1];
  this[0x94] = (BuiltStyledStreamWriter)
               ((byte)BVar1 & 0xf0 | (param_7 & 1) << 2 | (param_8 & 1) << 3);
  param_6[1] = 0;
  *(int *)(this + 0x80) = iVar3;
  return this;
}
