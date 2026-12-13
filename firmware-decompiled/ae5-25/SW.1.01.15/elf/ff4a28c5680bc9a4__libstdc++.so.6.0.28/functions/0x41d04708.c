// 功能：构造 stringstream 对象。
// 名称：stringstream
// 地址：0x41d04708
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringstream::stringstream(std::__cxx11::stringstream&&) */

stringstream * __thiscall
std::__cxx11::stringstream::stringstream(stringstream *this,stringstream *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_r2;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  ios_base *this_00;
  streambuf *this_01;
  ios_base *piVar11;
  int *piVar12;
  int iVar13;
  undefined8 local_58;
  undefined8 local_40;

  iVar8 = *(int *)(param_1 + 8);
  uVar10 = *(undefined4 *)(param_1 + 0xc);
  iVar3 = in_r2[1];
  iVar5 = *in_r2;
  iVar2 = *(int *)(iVar8 + -0xc);
  *(int *)this = iVar8;
  this_01 = (streambuf *)(this + 0xc);
  *(undefined4 *)(this + iVar2) = uVar10;
  *(int *)(this + 4) = iVar3;
  this_00 = (ios_base *)(this + *(int *)(iVar8 + -0xc));
  piVar11 = (ios_base *)((int)in_r2 + *(int *)(iVar5 + -0xc));
  ios_base::_M_move(this_00,piVar11);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar10 = *(undefined4 *)(piVar11 + 0x70);
  uVar1 = *(undefined2 *)(piVar11 + 0x74);
  *(undefined4 *)(this_00 + 0x78) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar10;
  *(undefined2 *)(this_00 + 0x74) = uVar1;
  *(undefined4 *)(piVar11 + 0x70) = 0;
  iVar2 = *(int *)(param_1 + 0x10);
  uVar10 = *(undefined4 *)(param_1 + 0x14);
  in_r2[1] = 0;
  *(int *)(this + 8) = iVar2;
  iVar3 = *(int *)(param_1 + 4);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  iVar5 = *(int *)(iVar3 + -0xc);
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc) + 8) = uVar10;
  uVar10 = *(undefined4 *)(param_1 + 0x1c);
  *(int *)this = iVar3;
  *(undefined4 *)(this + iVar5) = uVar4;
  *(undefined4 *)(this + 8) = uVar10;
  uVar10 = *(undefined4 *)(param_1 + 0x20);
  iVar2 = *(int *)(*(int *)param_1 + -0xc);
  *(int *)this = *(int *)param_1;
  *(undefined4 *)(this + iVar2) = uVar10;
  iVar8 = in_r2[4];
  local_58 = 0xffffffffffffffff;
  iVar2 = -1;
  iVar3 = -1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x24);
  iVar6 = in_r2[0xc];
  local_40 = -1;
  iVar5 = -1;
  if (iVar8 == 0) {
    iVar13 = in_r2[7];
    uVar9 = 0;
    if (iVar13 == 0) goto LAB_41d04820;
LAB_41d047ee:
    if (uVar9 < (uint)in_r2[8]) {
      uVar9 = in_r2[8];
    }
    iVar5 = in_r2[9] - iVar6;
    local_40 = (longlong)(iVar13 - iVar6);
  }
  else {
    iVar8 = iVar8 - iVar6;
    uVar9 = in_r2[6];
    iVar13 = in_r2[7];
    iVar2 = in_r2[5] - iVar6;
    iVar3 = uVar9 - iVar6;
    local_58 = VectorShiftRight(CONCAT44(iVar8,iVar8),0x20);
    if (iVar13 != 0) goto LAB_41d047ee;
  }
  if (uVar9 != 0) {
    in_r2[0xd] = uVar9 - iVar6;
  }
LAB_41d04820:
  streambuf::streambuf(this_01,(streambuf *)(in_r2 + 3));
  iVar8 = in_r2[0xb];
  piVar12 = in_r2 + 0xe;
  *(stringstream **)(this + 0x30) = this + 0x38;
  *(int *)(this + 0x2c) = iVar8;
  piVar7 = (int *)in_r2[0xc];
  *(undefined ***)(this + 0xc) = &PTR__stringbuf_41d6656c;
  if (piVar7 == piVar12) {
    iVar8 = in_r2[0xf];
    iVar6 = in_r2[0x10];
    iVar13 = in_r2[0x11];
    *(int *)(this + 0x38) = *piVar12;
    *(int *)(this + 0x3c) = iVar8;
    *(int *)(this + 0x40) = iVar6;
    *(int *)(this + 0x44) = iVar13;
  }
  else {
    iVar8 = in_r2[0xe];
    *(int **)(this + 0x30) = piVar7;
    *(int *)(this + 0x38) = iVar8;
  }
  *(int *)(this + 0x34) = in_r2[0xd];
  in_r2[0xc] = (int)piVar12;
  in_r2[0xd] = 0;
  *(undefined1 *)(in_r2 + 0xe) = 0;
  iVar8 = *(int *)(this + 0x30);
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(this + 0x10) = (int)local_58 + iVar8;
    *(int *)(this + 0x14) = iVar2 + iVar8;
    *(int *)(this + 0x18) = iVar3 + iVar8;
  }
  if (local_40._4_4_ + 1 != 0 || (int)local_40 != -1) {
    stringbuf::_M_pbump((char *)this_01,(char *)(iVar8 + (int)local_40),
                        CONCAT44(local_40._4_4_ + 1,iVar5 + iVar8));
  }
  stringbuf::_M_sync((stringbuf *)(in_r2 + 3),(char *)in_r2[0xc],0,0);
  *(streambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x78) = this_01;
  return this;
}
