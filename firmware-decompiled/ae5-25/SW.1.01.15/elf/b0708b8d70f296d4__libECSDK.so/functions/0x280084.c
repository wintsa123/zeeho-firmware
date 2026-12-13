// 功能：构造 stringstream 对象。
// 名称：stringstream
// 地址：0x280084
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringstream::stringstream(std::__cxx11::stringstream&&) */

stringstream * __thiscall
std::__cxx11::stringstream::stringstream(stringstream *this,stringstream *param_1)

{
  stringstream sVar1;
  undefined4 uVar2;
  streambuf *this_00;
  stringstream *psVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ios_base *piVar8;
  ios_base *this_01;
  int iVar9;
  int local_58;
  int iStack_54;
  int local_50;
  int local_48;
  int local_40;
  int iStack_3c;
  int local_30;

  this_01 = (ios_base *)(this + 0x48);
  ios_base::ios_base(this_01);
  this[0xbc] = (stringstream)0x0;
  *(undefined4 *)(this + 0xb8) = 0;
  this[0xbd] = (stringstream)0x0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined **)this = &DAT_003284b4;
  iVar4 = *(int *)param_1;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined **)(this + 0x48) = &DAT_003284c8;
  piVar8 = (ios_base *)(param_1 + *(int *)(iVar4 + -0xc));
  ios_base::_M_move(this_01,piVar8);
  ios::_M_cache_locale((ios *)this_01,(locale *)(this + 0xb4));
  uVar2 = *(undefined4 *)(piVar8 + 0x70);
  this_00 = (streambuf *)(this + 0xc);
  *(undefined4 *)(piVar8 + 0x70) = 0;
  *(undefined4 *)(this + 0xb8) = uVar2;
  this[0xbc] = *(stringstream *)(piVar8 + 0x74);
  sVar1 = *(stringstream *)(piVar8 + 0x75);
  *(undefined4 *)(this + 0xc0) = 0;
  this[0xbd] = sVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  *(undefined4 *)this = 0x328540;
  local_48 = -1;
  *(undefined4 *)(this + 8) = 0x328554;
  *(undefined4 *)(this + 0x48) = 0x328568;
  local_40 = -1;
  iStack_3c = -1;
  iVar4 = *(int *)(param_1 + 0x30);
  local_30 = -1;
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar9 = *(int *)(param_1 + 0x1c);
    uVar5 = 0;
    if (iVar9 == 0) goto LAB_002801c0;
LAB_0028018e:
    local_40 = iVar9 - iVar4;
    iStack_3c = local_40 >> 0x1f;
    local_30 = *(int *)(param_1 + 0x24) - iVar4;
    if (uVar5 < *(uint *)(param_1 + 0x20)) {
      uVar5 = *(uint *)(param_1 + 0x20);
    }
  }
  else {
    local_58 = *(int *)(param_1 + 0x10) - iVar4;
    uVar5 = *(uint *)(param_1 + 0x18);
    iStack_54 = local_58 >> 0x1f;
    iVar9 = *(int *)(param_1 + 0x1c);
    local_50 = *(int *)(param_1 + 0x14) - iVar4;
    local_48 = uVar5 - iVar4;
    if (iVar9 != 0) goto LAB_0028018e;
  }
  if (uVar5 != 0) {
    *(uint *)(param_1 + 0x34) = uVar5 - iVar4;
  }
LAB_002801c0:
  streambuf::streambuf(this_00,(streambuf *)(param_1 + 0xc));
  psVar3 = param_1 + 0x38;
  *(undefined ***)(this + 0xc) = &PTR__stringbuf_00328388;
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(stringstream **)(this + 0x30) = this + 0x38;
  if (*(stringstream **)(param_1 + 0x30) == psVar3) {
    uVar7 = *(undefined4 *)(param_1 + 0x3c);
    uVar2 = *(undefined4 *)(param_1 + 0x40);
    uVar6 = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)psVar3;
    *(undefined4 *)(this + 0x3c) = uVar7;
    *(undefined4 *)(this + 0x40) = uVar2;
    *(undefined4 *)(this + 0x44) = uVar6;
  }
  else {
    *(stringstream **)(this + 0x30) = *(stringstream **)(param_1 + 0x30);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  }
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(stringstream **)(param_1 + 0x30) = psVar3;
  *(undefined4 *)(param_1 + 0x34) = 0;
  param_1[0x38] = (stringstream)0x0;
  iVar4 = *(int *)(this + 0x30);
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(this + 0x10) = local_58 + iVar4;
    *(int *)(this + 0x14) = local_50 + iVar4;
    *(int *)(this + 0x18) = local_48 + iVar4;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    stringbuf::_M_pbump((char *)this_00,(char *)(iVar4 + local_40),CONCAT44(iVar4,local_30 + iVar4))
    ;
  }
  stringbuf::_M_sync((stringbuf *)(param_1 + 0xc),*(char **)(param_1 + 0x30),0,0);
  *(streambuf **)(this + 0xc0) = this_00;
  return this;
}
