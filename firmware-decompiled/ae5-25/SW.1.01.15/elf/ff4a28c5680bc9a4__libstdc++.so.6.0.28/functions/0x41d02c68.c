// 功能：构造 istringstream 对象。
// 名称：istringstream
// 地址：0x41d02c68
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::istringstream(std::__cxx11::istringstream&&) */

istringstream * __thiscall
std::__cxx11::istringstream::istringstream(istringstream *this,istringstream *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_r2;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  ios_base *this_00;
  streambuf *this_01;
  ios_base *piVar10;
  int iVar11;
  undefined8 local_58;
  undefined8 local_40;

  iVar7 = *(int *)(param_1 + 4);
  uVar9 = *(undefined4 *)(param_1 + 8);
  this_01 = (streambuf *)(this + 8);
  iVar2 = in_r2[1];
  iVar1 = *(int *)(iVar7 + -0xc);
  iVar4 = *in_r2;
  *(int *)this = iVar7;
  *(undefined4 *)(this + iVar1) = uVar9;
  *(int *)(this + 4) = iVar2;
  this_00 = (ios_base *)(this + *(int *)(iVar7 + -0xc));
  piVar10 = (ios_base *)((int)in_r2 + *(int *)(iVar4 + -0xc));
  ios_base::_M_move(this_00,piVar10);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar9 = *(undefined4 *)(piVar10 + 0x70);
  *(undefined4 *)(piVar10 + 0x70) = 0;
  *(undefined2 *)(this_00 + 0x74) = *(undefined2 *)(piVar10 + 0x74);
  iVar1 = *(int *)param_1;
  *(undefined4 *)(this_00 + 0x70) = uVar9;
  *(undefined4 *)(this_00 + 0x78) = 0;
  in_r2[1] = 0;
  iVar4 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  iVar7 = in_r2[3];
  local_58 = 0xffffffffffffffff;
  iVar1 = -1;
  iVar2 = -1;
  *(undefined4 *)(this + iVar4) = *(undefined4 *)(param_1 + 0xc);
  iVar5 = in_r2[0xb];
  local_40 = -1;
  iVar4 = -1;
  if (iVar7 == 0) {
    iVar11 = in_r2[6];
    uVar8 = 0;
    if (iVar11 == 0) goto LAB_41d02d5a;
LAB_41d02d28:
    if (uVar8 < (uint)in_r2[7]) {
      uVar8 = in_r2[7];
    }
    iVar4 = in_r2[8] - iVar5;
    local_40 = (longlong)(iVar11 - iVar5);
  }
  else {
    iVar7 = iVar7 - iVar5;
    uVar8 = in_r2[5];
    iVar11 = in_r2[6];
    iVar1 = in_r2[4] - iVar5;
    iVar2 = uVar8 - iVar5;
    local_58 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
    if (iVar11 != 0) goto LAB_41d02d28;
  }
  if (uVar8 != 0) {
    in_r2[0xc] = uVar8 - iVar5;
  }
LAB_41d02d5a:
  streambuf::streambuf(this_01,(streambuf *)(in_r2 + 2));
  iVar7 = in_r2[10];
  piVar6 = in_r2 + 0xd;
  *(istringstream **)(this + 0x2c) = this + 0x34;
  *(int *)(this + 0x28) = iVar7;
  piVar3 = (int *)in_r2[0xb];
  *(undefined ***)(this + 8) = &PTR__stringbuf_41d6656c;
  if (piVar3 == piVar6) {
    iVar11 = in_r2[0xe];
    iVar7 = in_r2[0xf];
    iVar5 = in_r2[0x10];
    *(int *)(this + 0x34) = *piVar6;
    *(int *)(this + 0x38) = iVar11;
    *(int *)(this + 0x3c) = iVar7;
    *(int *)(this + 0x40) = iVar5;
  }
  else {
    iVar7 = in_r2[0xd];
    *(int **)(this + 0x2c) = piVar3;
    *(int *)(this + 0x34) = iVar7;
  }
  in_r2[0xb] = (int)piVar6;
  *(int *)(this + 0x30) = in_r2[0xc];
  in_r2[0xc] = 0;
  *(undefined1 *)(in_r2 + 0xd) = 0;
  iVar7 = *(int *)(this + 0x2c);
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(this + 0xc) = iVar7 + (int)local_58;
    *(int *)(this + 0x10) = iVar1 + iVar7;
    *(int *)(this + 0x14) = iVar2 + iVar7;
  }
  if (local_40._4_4_ != -1 || (int)local_40 != -1) {
    stringbuf::_M_pbump((char *)this_01,(char *)(iVar7 + (int)local_40),
                        CONCAT44(iVar4,iVar7 + iVar4));
  }
  stringbuf::_M_sync((stringbuf *)(in_r2 + 2),(char *)in_r2[0xb],0,0);
  *(streambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x78) = this_01;
  return this;
}
