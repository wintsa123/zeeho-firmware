// 功能：stringbuf：执行赋值操作。
// 名称：operator=
// 地址：0x41d023c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::stringbuf&&) */

stringbuf * __thiscall std::__cxx11::stringbuf::operator=(stringbuf *this,stringbuf *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  stringbuf *__src;
  int iVar3;
  undefined4 uVar4;
  size_t __n;
  uint uVar5;
  stringbuf *psVar6;
  stringbuf *__dest;
  int iVar7;
  locale alStack_60 [4];
  locale alStack_5c [4];
  stringbuf *local_58;
  undefined8 local_50;
  longlong local_48;
  longlong local_40;
  undefined8 local_38;
  longlong local_30;
  longlong local_28;

  iVar3 = *(int *)(param_1 + 0x24);
  local_50 = -1;
  local_48 = -1;
  local_40 = -1;
  local_38 = -1;
  local_30 = -1;
  local_28 = -1;
  if (*(int *)(param_1 + 4) == 0) {
    iVar7 = *(int *)(param_1 + 0x10);
    uVar5 = 0;
    if (iVar7 != 0) goto LAB_41d02418;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0xc);
    iVar7 = *(int *)(param_1 + 0x10);
    local_50 = (longlong)(*(int *)(param_1 + 4) - iVar3);
    local_48 = (longlong)(*(int *)(param_1 + 8) - iVar3);
    local_40 = (longlong)(int)(uVar5 - iVar3);
    if (iVar7 != 0) {
LAB_41d02418:
      uVar1 = *(uint *)(param_1 + 0x14);
      if (uVar5 < uVar1) {
        uVar5 = uVar1;
      }
      local_30 = (longlong)(int)(uVar1 - iVar7);
      local_28 = (longlong)(*(int *)(param_1 + 0x18) - iVar3);
      local_38 = (longlong)(iVar7 - iVar3);
    }
    if (uVar5 != 0) {
      *(uint *)(param_1 + 0x28) = uVar5 - iVar3;
    }
  }
  local_58 = this;
  streambuf::operator=((streambuf *)this,(streambuf *)param_1);
  locale::locale(alStack_60,(locale *)(param_1 + 0x1c));
  locale::locale(alStack_5c,(locale *)(this + 0x1c));
  (**(code **)(*(int *)this + 8))(this,alStack_60);
  locale::operator=((locale *)(this + 0x1c),alStack_60);
  locale::~locale(alStack_5c);
  locale::~locale(alStack_60);
  __src = *(stringbuf **)(param_1 + 0x24);
  psVar6 = param_1 + 0x2c;
  __dest = *(stringbuf **)(this + 0x24);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  if (__src == psVar6) {
    __n = *(size_t *)(param_1 + 0x28);
    iVar3 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *__dest = param_1[0x2c];
        iVar3 = *(int *)(param_1 + 0x28);
        __dest = *(stringbuf **)(this + 0x24);
      }
      else {
        memcpy(__dest,__src,__n);
        iVar3 = *(int *)(param_1 + 0x28);
        __dest = *(stringbuf **)(this + 0x24);
      }
    }
    *(int *)(this + 0x28) = iVar3;
    __dest[iVar3] = (stringbuf)0x0;
    psVar6 = *(stringbuf **)(param_1 + 0x24);
  }
  else {
    if (__dest == this + 0x2c) {
      uVar2 = *(undefined4 *)(param_1 + 0x28);
      *(stringbuf **)(this + 0x24) = __src;
      *(undefined4 *)(this + 0x28) = uVar2;
      *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x28);
      *(stringbuf **)(this + 0x24) = __src;
      uVar4 = *(undefined4 *)(this + 0x2c);
      *(undefined4 *)(this + 0x28) = uVar2;
      *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      if (__dest != (stringbuf *)0x0) {
        *(stringbuf **)(param_1 + 0x24) = __dest;
        *(undefined4 *)(param_1 + 0x2c) = uVar4;
        psVar6 = __dest;
        goto LAB_41d024b6;
      }
    }
    *(stringbuf **)(param_1 + 0x24) = psVar6;
  }
LAB_41d024b6:
  *(undefined4 *)(param_1 + 0x28) = 0;
  *psVar6 = (stringbuf)0x0;
  _M_sync(param_1,*(char **)(param_1 + 0x24),0,0);
  iVar3 = *(int *)(local_58 + 0x24);
  if (local_50._4_4_ != -1 || (int)local_50 != -1) {
    *(int *)(local_58 + 4) = (int)local_50 + iVar3;
    *(int *)(local_58 + 8) = (int)local_48 + iVar3;
    *(int *)(local_58 + 0xc) = (int)local_40 + iVar3;
  }
  if (local_38._4_4_ != -1 || (int)local_38 != -1) {
    _M_pbump((char *)local_58,(char *)(iVar3 + (int)local_38),CONCAT44(iVar3,(int)local_28 + iVar3))
    ;
  }
  return this;
}
