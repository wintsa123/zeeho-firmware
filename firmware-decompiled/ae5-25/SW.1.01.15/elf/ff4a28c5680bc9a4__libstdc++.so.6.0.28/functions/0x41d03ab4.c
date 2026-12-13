// 功能：构造 ostringstream 对象。
// 名称：ostringstream
// 地址：0x41d03ab4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::ostringstream::ostringstream(std::__cxx11::ostringstream&&) */

ostringstream * __thiscall
std::__cxx11::ostringstream::ostringstream(ostringstream *this,ostringstream *param_1)

{
  undefined4 uVar1;
  int iVar2;
  ostringstream *poVar3;
  int iVar4;
  ostringstream *poVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  ios_base *this_00;
  ios_base *piVar9;
  streambuf *this_01;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined8 local_58;
  undefined8 local_40;

  this_00 = (ios_base *)(this + 0x40);
  ios_base::ios_base(this_00);
  *(undefined2 *)(this + 0xb4) = 0;
  iVar2 = *(int *)param_1;
  *(undefined4 *)(this + 0xb0) = 0;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  piVar9 = (ios_base *)(param_1 + iVar2);
  *(undefined **)this = &DAT_41d66610;
  *(undefined **)(this + 0x40) = &DAT_41d66624;
  ios_base::_M_move(this_00,piVar9);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0xac));
  uVar1 = *(undefined4 *)(piVar9 + 0x70);
  *(undefined2 *)(this + 0xb4) = *(undefined2 *)(piVar9 + 0x74);
  *(undefined4 *)(piVar9 + 0x70) = 0;
  this_01 = (streambuf *)(this + 4);
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xb0) = uVar1;
  iVar6 = *(int *)(param_1 + 8);
  *(undefined4 *)this = 0x41d66648;
  local_58 = -1;
  iVar2 = -1;
  iVar10 = -1;
  *(undefined4 *)(this + 0x40) = 0x41d6665c;
  local_40 = -1;
  iVar13 = -1;
  iVar4 = *(int *)(param_1 + 0x28);
  if (iVar6 == 0) {
    iVar12 = *(int *)(param_1 + 0x14);
    uVar7 = 0;
    if (iVar12 == 0) goto LAB_41d03bbc;
LAB_41d03b8a:
    if (uVar7 < *(uint *)(param_1 + 0x18)) {
      uVar7 = *(uint *)(param_1 + 0x18);
    }
    iVar13 = *(int *)(param_1 + 0x1c) - iVar4;
    local_40 = (longlong)(iVar12 - iVar4);
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x10);
    iVar12 = *(int *)(param_1 + 0x14);
    iVar2 = *(int *)(param_1 + 0xc) - iVar4;
    iVar10 = uVar7 - iVar4;
    local_58 = (longlong)(iVar6 - iVar4);
    if (iVar12 != 0) goto LAB_41d03b8a;
  }
  if (uVar7 != 0) {
    *(uint *)(param_1 + 0x2c) = uVar7 - iVar4;
  }
LAB_41d03bbc:
  streambuf::streambuf(this_01,(streambuf *)(param_1 + 4));
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  poVar5 = param_1 + 0x30;
  *(ostringstream **)(this + 0x28) = this + 0x30;
  *(undefined4 *)(this + 0x24) = uVar1;
  poVar3 = *(ostringstream **)(param_1 + 0x28);
  *(undefined ***)(this + 4) = &PTR__stringbuf_41d6656c;
  if (poVar3 == poVar5) {
    uVar11 = *(undefined4 *)(param_1 + 0x34);
    uVar1 = *(undefined4 *)(param_1 + 0x38);
    uVar8 = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)poVar5;
    *(undefined4 *)(this + 0x34) = uVar11;
    *(undefined4 *)(this + 0x38) = uVar1;
    *(undefined4 *)(this + 0x3c) = uVar8;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x30);
    *(ostringstream **)(this + 0x28) = poVar3;
    *(undefined4 *)(this + 0x30) = uVar1;
  }
  *(ostringstream **)(param_1 + 0x28) = poVar5;
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  param_1[0x30] = (ostringstream)0x0;
  iVar4 = *(int *)(this + 0x28);
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(this + 8) = iVar4 + (int)local_58;
    *(int *)(this + 0xc) = iVar2 + iVar4;
    *(int *)(this + 0x10) = iVar4 + iVar10;
  }
  if (local_40._4_4_ != -1 || (int)local_40 != -1) {
    stringbuf::_M_pbump((char *)this_01,(char *)(iVar4 + (int)local_40),
                        CONCAT44(iVar4,iVar13 + iVar4));
  }
  stringbuf::_M_sync((stringbuf *)(param_1 + 4),*(char **)(param_1 + 0x28),0,0);
  *(streambuf **)(this + 0xb8) = this_01;
  return this;
}
