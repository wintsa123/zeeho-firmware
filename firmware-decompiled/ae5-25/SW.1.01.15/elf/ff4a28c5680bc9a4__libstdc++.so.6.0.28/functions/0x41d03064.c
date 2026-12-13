// 功能：istringstream：执行赋值操作。
// 名称：operator=
// 地址：0x41d03064
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::istringstream&&) */

istringstream * __thiscall
std::__cxx11::istringstream::operator=(istringstream *this,istringstream *param_1)

{
  ios_base iVar1;
  istringstream *__src;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  size_t __n;
  int iVar5;
  uint uVar6;
  istringstream *piVar7;
  ios_base *this_00;
  uint uVar8;
  istringstream *__dest;
  ios_base *this_01;
  int iVar9;
  locale alStack_68 [4];
  locale alStack_64 [4];
  streambuf *local_60;
  undefined8 local_58;
  longlong local_50;
  longlong local_48;
  undefined8 local_40;
  longlong local_38;
  longlong local_30;

  this_01 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  ios_base::_M_swap(this_01,this_00);
  ios::_M_cache_locale((ios *)this_01,(locale *)(this_01 + 0x6c));
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar2 = *(undefined4 *)(this_01 + 0x70);
  local_60 = (streambuf *)(this + 8);
  *(undefined4 *)(this_01 + 0x70) = *(undefined4 *)(this_00 + 0x70);
  *(undefined4 *)(this_00 + 0x70) = uVar2;
  iVar1 = this_01[0x74];
  this_01[0x74] = this_00[0x74];
  this_00[0x74] = iVar1;
  uVar3 = *(undefined4 *)(this + 4);
  iVar1 = this_01[0x75];
  this_01[0x75] = this_00[0x75];
  uVar2 = *(undefined4 *)(param_1 + 4);
  local_58 = 0xffffffffffffffff;
  local_50 = -1;
  local_48 = -1;
  iVar5 = *(int *)(param_1 + 0xc);
  this_00[0x75] = iVar1;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined4 *)(param_1 + 4) = uVar3;
  iVar4 = *(int *)(param_1 + 0x2c);
  local_40 = -1;
  local_38 = -1;
  local_30 = -1;
  if (iVar5 == 0) {
    iVar9 = *(int *)(param_1 + 0x18);
    uVar6 = 0;
    if (iVar9 != 0) goto LAB_41d03120;
  }
  else {
    iVar5 = iVar5 - iVar4;
    uVar6 = *(uint *)(param_1 + 0x14);
    iVar9 = *(int *)(param_1 + 0x18);
    local_58 = VectorShiftRight(CONCAT44(iVar5,iVar5),0x20);
    local_50 = (longlong)(*(int *)(param_1 + 0x10) - iVar4);
    local_48 = (longlong)(int)(uVar6 - iVar4);
    if (iVar9 != 0) {
LAB_41d03120:
      uVar8 = *(uint *)(param_1 + 0x1c);
      if (uVar6 < uVar8) {
        uVar6 = uVar8;
      }
      local_38 = (longlong)(int)(uVar8 - iVar9);
      local_30 = (longlong)(*(int *)(param_1 + 0x20) - iVar4);
      local_40 = (longlong)(iVar9 - iVar4);
    }
    if (uVar6 != 0) {
      *(uint *)(param_1 + 0x30) = uVar6 - iVar4;
    }
  }
  streambuf::operator=(local_60,(streambuf *)(param_1 + 8));
  locale::locale(alStack_64,(locale *)(param_1 + 0x24));
  locale::locale(alStack_68,(locale *)(this + 0x24));
  locale::operator=((locale *)(this + 0x24),alStack_64);
  locale::~locale(alStack_68);
  locale::~locale(alStack_64);
  __src = *(istringstream **)(param_1 + 0x2c);
  piVar7 = param_1 + 0x34;
  __dest = *(istringstream **)(this + 0x2c);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  if (__src == piVar7) {
    __n = *(size_t *)(param_1 + 0x30);
    iVar4 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *__dest = param_1[0x34];
        iVar4 = *(int *)(param_1 + 0x30);
        __dest = *(istringstream **)(this + 0x2c);
      }
      else {
        memcpy(__dest,__src,__n);
        iVar4 = *(int *)(param_1 + 0x30);
        __dest = *(istringstream **)(this + 0x2c);
      }
    }
    *(int *)(this + 0x30) = iVar4;
    __dest[iVar4] = (istringstream)0x0;
    piVar7 = *(istringstream **)(param_1 + 0x2c);
  }
  else {
    if (__dest == this + 0x34) {
      uVar2 = *(undefined4 *)(param_1 + 0x30);
      *(istringstream **)(this + 0x2c) = __src;
      *(undefined4 *)(this + 0x30) = uVar2;
      *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x30);
      *(istringstream **)(this + 0x2c) = __src;
      uVar3 = *(undefined4 *)(this + 0x34);
      *(undefined4 *)(this + 0x30) = uVar2;
      *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
      if (__dest != (istringstream *)0x0) {
        *(istringstream **)(param_1 + 0x2c) = __dest;
        *(undefined4 *)(param_1 + 0x34) = uVar3;
        piVar7 = __dest;
        goto LAB_41d031b0;
      }
    }
    *(istringstream **)(param_1 + 0x2c) = piVar7;
  }
LAB_41d031b0:
  *(undefined4 *)(param_1 + 0x30) = 0;
  *piVar7 = (istringstream)0x0;
  stringbuf::_M_sync((stringbuf *)(param_1 + 8),*(char **)(param_1 + 0x2c),0,0);
  iVar4 = *(int *)(local_60 + 0x24);
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(local_60 + 4) = (int)local_58 + iVar4;
    *(int *)(local_60 + 8) = (int)local_50 + iVar4;
    *(int *)(local_60 + 0xc) = (int)local_48 + iVar4;
  }
  if (local_40._4_4_ != -1 || (int)local_40 != -1) {
    stringbuf::_M_pbump((char *)local_60,(char *)(iVar4 + (int)local_40),
                        CONCAT44(iVar4,(int)local_30 + iVar4));
  }
  return this;
}
