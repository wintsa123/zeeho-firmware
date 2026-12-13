// 功能：stringstream：执行赋值操作。
// 名称：operator=
// 地址：0x41d04b5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringstream::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::stringstream&&) */

stringstream * __thiscall
std::__cxx11::stringstream::operator=(stringstream *this,stringstream *param_1)

{
  ios_base iVar1;
  stringstream *__src;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  size_t __n;
  int iVar5;
  uint uVar6;
  stringstream *psVar7;
  ios_base *this_00;
  uint uVar8;
  stringstream *__dest;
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
  local_60 = (streambuf *)(this + 0xc);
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
  iVar5 = *(int *)(param_1 + 0x10);
  this_00[0x75] = iVar1;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined4 *)(param_1 + 4) = uVar3;
  iVar4 = *(int *)(param_1 + 0x30);
  local_40 = -1;
  local_38 = -1;
  local_30 = -1;
  if (iVar5 == 0) {
    iVar9 = *(int *)(param_1 + 0x1c);
    uVar6 = 0;
    if (iVar9 != 0) goto LAB_41d04c18;
  }
  else {
    iVar5 = iVar5 - iVar4;
    uVar6 = *(uint *)(param_1 + 0x18);
    iVar9 = *(int *)(param_1 + 0x1c);
    local_58 = VectorShiftRight(CONCAT44(iVar5,iVar5),0x20);
    local_50 = (longlong)(*(int *)(param_1 + 0x14) - iVar4);
    local_48 = (longlong)(int)(uVar6 - iVar4);
    if (iVar9 != 0) {
LAB_41d04c18:
      uVar8 = *(uint *)(param_1 + 0x20);
      if (uVar6 < uVar8) {
        uVar6 = uVar8;
      }
      local_38 = (longlong)(int)(uVar8 - iVar9);
      local_30 = (longlong)(*(int *)(param_1 + 0x24) - iVar4);
      local_40 = (longlong)(iVar9 - iVar4);
    }
    if (uVar6 != 0) {
      *(uint *)(param_1 + 0x34) = uVar6 - iVar4;
    }
  }
  streambuf::operator=(local_60,(streambuf *)(param_1 + 0xc));
  locale::locale(alStack_64,(locale *)(param_1 + 0x28));
  locale::locale(alStack_68,(locale *)(this + 0x28));
  locale::operator=((locale *)(this + 0x28),alStack_64);
  locale::~locale(alStack_68);
  locale::~locale(alStack_64);
  __src = *(stringstream **)(param_1 + 0x30);
  psVar7 = param_1 + 0x38;
  __dest = *(stringstream **)(this + 0x30);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  if (__src == psVar7) {
    __n = *(size_t *)(param_1 + 0x34);
    iVar4 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *__dest = param_1[0x38];
        iVar4 = *(int *)(param_1 + 0x34);
        __dest = *(stringstream **)(this + 0x30);
      }
      else {
        memcpy(__dest,__src,__n);
        iVar4 = *(int *)(param_1 + 0x34);
        __dest = *(stringstream **)(this + 0x30);
      }
    }
    *(int *)(this + 0x34) = iVar4;
    __dest[iVar4] = (stringstream)0x0;
    psVar7 = *(stringstream **)(param_1 + 0x30);
  }
  else {
    if (__dest == this + 0x38) {
      uVar2 = *(undefined4 *)(param_1 + 0x34);
      *(stringstream **)(this + 0x30) = __src;
      *(undefined4 *)(this + 0x34) = uVar2;
      *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x34);
      *(stringstream **)(this + 0x30) = __src;
      uVar3 = *(undefined4 *)(this + 0x38);
      *(undefined4 *)(this + 0x34) = uVar2;
      *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
      if (__dest != (stringstream *)0x0) {
        *(stringstream **)(param_1 + 0x30) = __dest;
        *(undefined4 *)(param_1 + 0x38) = uVar3;
        psVar7 = __dest;
        goto LAB_41d04ca8;
      }
    }
    *(stringstream **)(param_1 + 0x30) = psVar7;
  }
LAB_41d04ca8:
  *(undefined4 *)(param_1 + 0x34) = 0;
  *psVar7 = (stringstream)0x0;
  stringbuf::_M_sync((stringbuf *)(param_1 + 0xc),*(char **)(param_1 + 0x30),0,0);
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
