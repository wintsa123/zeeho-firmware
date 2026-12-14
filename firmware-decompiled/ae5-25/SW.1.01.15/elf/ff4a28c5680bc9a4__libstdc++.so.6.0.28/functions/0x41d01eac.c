// 功能：实现 overflow：处理相关业务逻辑；调用 std::__cxx11::stringbuf::overflow、_M_pbump、__cxx11::string::reserve、__cxx11::string::_M_replace、__cxx11::string::_M_mutate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：overflow
// 地址：0x41d01eac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::overflow(int) */

int __thiscall std::__cxx11::stringbuf::overflow(stringbuf *this,int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  stringbuf *psVar6;
  uint uVar7;
  uint *local_38;
  uint local_34;
  uint local_30 [4];

  if (-1 < *(int *)(this + 0x20) << 0x1b) {
    return -1;
  }
  if (param_1 == -1) {
    param_1 = 0;
  }
  else {
    psVar6 = *(stringbuf **)(this + 0x24);
    if (psVar6 == this + 0x2c) {
      uVar3 = 0xf;
    }
    else {
      uVar3 = *(uint *)(this + 0x2c);
    }
    uVar1 = (undefined1)param_1;
    if ((uint)((int)*(undefined1 **)(this + 0x18) - *(int *)(this + 0x10)) < uVar3) {
      _M_pbump((char *)this,(char *)psVar6,
               CONCAT44(*(int *)(this + 0x14) - *(int *)(this + 0x10),psVar6 + uVar3));
      if (*(int *)(this + 0x20) << 0x1c < 0) {
        iVar2 = *(int *)(this + 4);
        *(stringbuf **)(this + 4) = psVar6;
        *(stringbuf **)(this + 8) = psVar6 + (*(int *)(this + 8) - iVar2);
        *(stringbuf **)(this + 0xc) = psVar6 + (*(int *)(this + 0xc) - iVar2) + 1;
      }
      **(undefined1 **)(this + 0x14) = uVar1;
      *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
      return param_1;
    }
    if (*(undefined1 **)(this + 0x14) < *(undefined1 **)(this + 0x18)) {
      **(undefined1 **)(this + 0x14) = uVar1;
    }
    else {
      if (uVar3 == 0x3fffffff) {
        return -1;
      }
      uVar3 = uVar3 << 1;
      if (0x3ffffffe < uVar3) {
        uVar3 = 0x3fffffff;
      }
      if (uVar3 < 0x200) {
        uVar3 = 0x200;
      }
      local_34 = 0;
      local_30[0] = local_30[0] & 0xffffff00;
      local_38 = local_30;
      __cxx11::string::reserve((string *)&local_38,uVar3);
      pcVar5 = *(char **)(this + 0x10);
      if (pcVar5 != (char *)0x0) {
        __cxx11::string::_M_replace
                  ((string *)&local_38,0,local_34,pcVar5,*(int *)(this + 0x18) - (int)pcVar5);
      }
      uVar3 = local_34;
      uVar7 = local_34 + 1;
      if (local_38 == local_30) {
        uVar4 = 0xf;
      }
      else {
        uVar4 = local_30[0];
      }
      if (uVar4 < uVar7) {
        __cxx11::string::_M_mutate((string *)&local_38,local_34,0,(char *)0x0,1);
      }
      *(undefined1 *)((int)local_38 + uVar3) = uVar1;
      *(undefined1 *)((int)local_38 + uVar7) = 0;
      local_34 = uVar7;
      __cxx11::string::swap((string *)(this + 0x24),(string *)&local_38);
      _M_sync(this,*(char **)(this + 0x24),*(int *)(this + 8) - *(int *)(this + 4),
              *(int *)(this + 0x14) - *(int *)(this + 0x10));
      if (local_38 != local_30) {
        operator_delete(local_38);
      }
    }
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  }
  return param_1;
}
