// 功能：实现 overflow：处理相关业务逻辑；调用 std::__cxx11::stringbuf::overflow、_M_pbump、__cxx11::string::reserve、__cxx11::string::_M_replace、__cxx11::string::_M_mutate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：overflow
// 地址：0x27d284
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::overflow(int) */

int __thiscall std::__cxx11::stringbuf::overflow(stringbuf *this,int param_1)

{
  undefined1 uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  stringbuf *psVar7;
  uint uVar8;
  uint *local_38;
  uint local_34;
  uint local_30 [4];

  if (-1 < *(int *)(this + 0x20) << 0x1b) {
    return -1;
  }
  if (param_1 == -1) {
    return 0;
  }
  psVar7 = *(stringbuf **)(this + 0x24);
  puVar6 = *(undefined1 **)(this + 0x18);
  if (psVar7 == this + 0x2c) {
    uVar4 = 0xf;
  }
  else {
    uVar4 = *(uint *)(this + 0x2c);
  }
  uVar1 = (undefined1)param_1;
  if ((uint)((int)puVar6 - *(int *)(this + 0x10)) < uVar4) {
    _M_pbump((char *)this,(char *)psVar7,CONCAT44(puVar6,psVar7 + uVar4));
    if (*(int *)(this + 0x20) << 0x1c < 0) {
      iVar3 = *(int *)(this + 4);
      *(stringbuf **)(this + 4) = psVar7;
      *(stringbuf **)(this + 8) = psVar7 + (*(int *)(this + 8) - iVar3);
      *(stringbuf **)(this + 0xc) = psVar7 + (*(int *)(this + 0xc) - iVar3) + 1;
    }
    **(undefined1 **)(this + 0x14) = uVar1;
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
    return param_1;
  }
  if (*(undefined1 **)(this + 0x14) < puVar6) {
    **(undefined1 **)(this + 0x14) = uVar1;
  }
  else {
    if (uVar4 == 0x7fffffff) {
      return -1;
    }
    uVar4 = uVar4 << 1;
    if (uVar4 < 0x200) {
      uVar4 = 0x200;
    }
    else if ((int)uVar4 < 0) {
      uVar4 = 0x7fffffff;
    }
    local_34 = 0;
    local_30[0] = local_30[0] & 0xffffff00;
    local_38 = local_30;
    __cxx11::string::reserve((string *)&local_38,uVar4);
    pcVar2 = *(char **)(this + 0x10);
    if (pcVar2 != (char *)0x0) {
      __cxx11::string::_M_replace
                ((string *)&local_38,0,local_34,pcVar2,*(int *)(this + 0x18) - (int)pcVar2);
    }
    uVar4 = local_34;
    uVar8 = local_34 + 1;
    if (local_38 == local_30) {
      uVar5 = 0xf;
    }
    else {
      uVar5 = local_30[0];
    }
    if (uVar5 < uVar8) {
      __cxx11::string::_M_mutate((string *)&local_38,local_34,0,(char *)0x0,1);
    }
    *(undefined1 *)((int)local_38 + uVar4) = uVar1;
    *(undefined1 *)((int)local_38 + uVar8) = 0;
    local_34 = uVar8;
    __cxx11::string::swap((string *)(this + 0x24),(string *)&local_38);
    _M_sync(this,*(char **)(this + 0x24),*(int *)(this + 8) - *(int *)(this + 4),
            *(int *)(this + 0x14) - *(int *)(this + 0x10));
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
  }
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return param_1;
}
