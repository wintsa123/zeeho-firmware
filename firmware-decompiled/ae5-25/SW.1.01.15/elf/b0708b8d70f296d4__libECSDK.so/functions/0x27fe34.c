// 功能：构造 stringstream 对象。
// 名称：stringstream
// 地址：0x27fe34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringstream::stringstream(std::__cxx11::stringstream&&) */

stringstream * __thiscall
std::__cxx11::stringstream::stringstream(stringstream *this,stringstream *param_1)

{
  ios_base iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_r2;
  int *piVar4;
  int iVar5;
  ios_base *piVar6;
  uint uVar7;
  int iVar8;
  streambuf *this_00;
  ios_base *this_01;
  int local_58;
  int iStack_54;
  int local_50;
  int local_48;
  int local_40;
  int iStack_3c;
  int local_30;

  iVar5 = *(int *)(param_1 + 8);
  iVar8 = in_r2[1];
  *(int *)this = iVar5;
  this_00 = (streambuf *)(this + 0xc);
  iVar2 = *in_r2;
  *(undefined4 *)(this + *(int *)(iVar5 + -0xc)) = *(undefined4 *)(param_1 + 0xc);
  *(int *)(this + 4) = iVar8;
  this_01 = (ios_base *)(this + *(int *)(iVar5 + -0xc));
  piVar6 = (ios_base *)(*(int *)(iVar2 + -0xc) + (int)in_r2);
  ios_base::_M_move(this_01,piVar6);
  ios::_M_cache_locale((ios *)this_01,(locale *)(this_01 + 0x6c));
  uVar3 = *(undefined4 *)(piVar6 + 0x70);
  *(undefined4 *)(piVar6 + 0x70) = 0;
  *(undefined4 *)(this_01 + 0x70) = uVar3;
  this_01[0x74] = piVar6[0x74];
  iVar1 = piVar6[0x75];
  *(undefined4 *)(this_01 + 0x78) = 0;
  iVar2 = *(int *)(param_1 + 0x10);
  this_01[0x75] = iVar1;
  in_r2[1] = 0;
  *(int *)(this + 8) = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc) + 8) = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 4);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x1c);
  iVar2 = *(int *)param_1;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x24);
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  local_48 = -1;
  iVar2 = in_r2[0xc];
  local_40 = -1;
  iStack_3c = -1;
  local_30 = -1;
  if (in_r2[4] == 0) {
    iVar5 = in_r2[7];
    uVar7 = 0;
    if (iVar5 == 0) goto LAB_0027ff70;
LAB_0027ff40:
    local_40 = iVar5 - iVar2;
    iStack_3c = local_40 >> 0x1f;
    if (uVar7 < (uint)in_r2[8]) {
      uVar7 = in_r2[8];
    }
    local_30 = in_r2[9] - iVar2;
  }
  else {
    local_58 = in_r2[4] - iVar2;
    uVar7 = in_r2[6];
    iStack_54 = local_58 >> 0x1f;
    iVar5 = in_r2[7];
    local_50 = in_r2[5] - iVar2;
    local_48 = uVar7 - iVar2;
    if (iVar5 != 0) goto LAB_0027ff40;
  }
  if (uVar7 != 0) {
    in_r2[0xd] = uVar7 - iVar2;
  }
LAB_0027ff70:
  streambuf::streambuf(this_00,(streambuf *)(in_r2 + 3));
  piVar4 = in_r2 + 0xe;
  *(undefined ***)(this + 0xc) = &PTR__stringbuf_00328388;
  *(int *)(this + 0x2c) = in_r2[0xb];
  *(stringstream **)(this + 0x30) = this + 0x38;
  if ((int *)in_r2[0xc] == piVar4) {
    iVar8 = in_r2[0xf];
    iVar2 = in_r2[0x10];
    iVar5 = in_r2[0x11];
    *(int *)(this + 0x38) = *piVar4;
    *(int *)(this + 0x3c) = iVar8;
    *(int *)(this + 0x40) = iVar2;
    *(int *)(this + 0x44) = iVar5;
  }
  else {
    *(int **)(this + 0x30) = (int *)in_r2[0xc];
    *(int *)(this + 0x38) = in_r2[0xe];
  }
  *(int *)(this + 0x34) = in_r2[0xd];
  in_r2[0xc] = (int)piVar4;
  in_r2[0xd] = 0;
  *(undefined1 *)(in_r2 + 0xe) = 0;
  iVar2 = *(int *)(this + 0x30);
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(this + 0x10) = iVar2 + local_58;
    *(int *)(this + 0x14) = local_50 + iVar2;
    *(int *)(this + 0x18) = local_48 + iVar2;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    stringbuf::_M_pbump((char *)this_00,(char *)(iVar2 + local_40),CONCAT44(iVar2,local_30 + iVar2))
    ;
  }
  stringbuf::_M_sync((stringbuf *)(in_r2 + 3),(char *)in_r2[0xc],0,0);
  *(streambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x78) = this_00;
  return this;
}
