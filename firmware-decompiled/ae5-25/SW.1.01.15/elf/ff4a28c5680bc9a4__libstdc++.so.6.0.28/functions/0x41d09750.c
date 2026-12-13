// 功能：string：预留存储容量。
// 名称：reserve
// 地址：0x41d09750
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::reserve(unsigned int) */

void __thiscall std::__cxx11::string::reserve(string *this,uint param_1)

{
  uint uVar1;
  string *__src;
  uint uVar2;
  size_t __n;
  uint uVar3;
  string *__dest;
  string *psVar4;
  uint local_14;

  uVar3 = *(uint *)(this + 4);
  __dest = this + 8;
  psVar4 = *(string **)this;
  local_14 = param_1;
  if (param_1 < uVar3) {
    local_14 = uVar3;
  }
  if (__dest == psVar4) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = *(uint *)(this + 8);
  }
  if (uVar2 != local_14) {
    uVar1 = uVar2;
    if (0xe < uVar2) {
      uVar1 = 0xf;
    }
    if (uVar1 < local_14) {
      psVar4 = (string *)_M_create(this,&local_14,uVar2);
      __src = *(string **)this;
      __n = *(int *)(this + 4) + 1;
      if (*(int *)(this + 4) == 0) {
        *psVar4 = *__src;
        __src = *(string **)this;
      }
      else if (__n != 0) {
        memcpy(psVar4,__src,__n);
        __src = *(string **)this;
      }
      if (__dest != __src) {
        operator_delete(__src);
      }
      *(string **)this = psVar4;
      *(uint *)(this + 8) = local_14;
    }
    else if (__dest != psVar4) {
      if (uVar3 == 0) {
        this[8] = *psVar4;
      }
      else if (uVar3 + 1 != 0) {
        memcpy(__dest,psVar4,uVar3 + 1);
      }
      operator_delete(psVar4);
      *(string **)this = __dest;
      return;
    }
  }
  return;
}
