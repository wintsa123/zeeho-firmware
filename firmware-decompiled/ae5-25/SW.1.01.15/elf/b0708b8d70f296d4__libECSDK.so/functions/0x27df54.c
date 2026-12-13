// 功能：构造 istringstream 对象。
// 名称：istringstream
// 地址：0x27df54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::istringstream(std::__cxx11::istringstream&&) */

istringstream * __thiscall
std::__cxx11::istringstream::istringstream(istringstream *this,istringstream *param_1)

{
  ios_base iVar1;
  int iVar2;
  int *in_r2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  streambuf *this_00;
  ios_base *this_01;
  ios_base *piVar8;
  int local_58;
  int iStack_54;
  int local_50;
  int local_48;
  int local_40;
  int iStack_3c;
  int local_30;

  iVar6 = *(int *)(param_1 + 4);
  this_00 = (streambuf *)(this + 8);
  iVar2 = in_r2[1];
  *(int *)this = iVar6;
  iVar3 = *in_r2;
  *(undefined4 *)(this + *(int *)(iVar6 + -0xc)) = *(undefined4 *)(param_1 + 8);
  *(int *)(this + 4) = iVar2;
  this_01 = (ios_base *)(this + *(int *)(iVar6 + -0xc));
  piVar8 = (ios_base *)((int)in_r2 + *(int *)(iVar3 + -0xc));
  ios_base::_M_move(this_01,piVar8);
  ios::_M_cache_locale((ios *)this_01,(locale *)(this_01 + 0x6c));
  uVar4 = *(undefined4 *)(piVar8 + 0x70);
  *(undefined4 *)(piVar8 + 0x70) = 0;
  *(undefined4 *)(this_01 + 0x70) = uVar4;
  this_01[0x74] = piVar8[0x74];
  iVar1 = piVar8[0x75];
  *(undefined4 *)(this_01 + 0x78) = 0;
  iVar2 = *(int *)param_1;
  this_01[0x75] = iVar1;
  in_r2[1] = 0;
  *(int *)this = iVar2;
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  local_48 = -1;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 0xc);
  local_40 = -1;
  iStack_3c = -1;
  iVar2 = in_r2[0xb];
  local_30 = -1;
  if (in_r2[3] == 0) {
    iVar3 = in_r2[6];
    uVar7 = 0;
    if (iVar3 == 0) goto LAB_0027e080;
LAB_0027e04c:
    local_40 = iVar3 - iVar2;
    iStack_3c = local_40 >> 0x1f;
    local_30 = in_r2[8] - iVar2;
    if (uVar7 < (uint)in_r2[7]) {
      uVar7 = in_r2[7];
    }
  }
  else {
    local_58 = in_r2[3] - iVar2;
    uVar7 = in_r2[5];
    iStack_54 = local_58 >> 0x1f;
    iVar3 = in_r2[6];
    local_50 = in_r2[4] - iVar2;
    local_48 = uVar7 - iVar2;
    if (iVar3 != 0) goto LAB_0027e04c;
  }
  if (uVar7 != 0) {
    in_r2[0xc] = uVar7 - iVar2;
  }
LAB_0027e080:
  streambuf::streambuf(this_00,(streambuf *)(in_r2 + 2));
  piVar5 = in_r2 + 0xd;
  *(undefined ***)(this + 8) = &PTR__stringbuf_00328388;
  *(int *)(this + 0x28) = in_r2[10];
  *(istringstream **)(this + 0x2c) = this + 0x34;
  if ((int *)in_r2[0xb] == piVar5) {
    iVar6 = in_r2[0xe];
    iVar2 = in_r2[0xf];
    iVar3 = in_r2[0x10];
    *(int *)(this + 0x34) = *piVar5;
    *(int *)(this + 0x38) = iVar6;
    *(int *)(this + 0x3c) = iVar2;
    *(int *)(this + 0x40) = iVar3;
  }
  else {
    *(int **)(this + 0x2c) = (int *)in_r2[0xb];
    *(int *)(this + 0x34) = in_r2[0xd];
  }
  *(int *)(this + 0x30) = in_r2[0xc];
  in_r2[0xb] = (int)piVar5;
  in_r2[0xc] = 0;
  *(undefined1 *)(in_r2 + 0xd) = 0;
  iVar2 = *(int *)(this + 0x2c);
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(this + 0xc) = iVar2 + local_58;
    *(int *)(this + 0x10) = iVar2 + local_50;
    *(int *)(this + 0x14) = local_48 + iVar2;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    stringbuf::_M_pbump((char *)this_00,(char *)(iVar2 + local_40),
                        CONCAT44(local_30,iVar2 + local_30));
  }
  stringbuf::_M_sync((stringbuf *)(in_r2 + 2),(char *)in_r2[0xb],0,0);
  *(streambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x78) = this_00;
  return this;
}
