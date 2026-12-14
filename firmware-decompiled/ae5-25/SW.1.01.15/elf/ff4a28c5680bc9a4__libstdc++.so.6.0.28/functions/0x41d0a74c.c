// 功能：实现 rfind：处理相关业务逻辑；调用 std::__cxx11::string::rfind、strlen、memcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rfind
// 地址：0x41d0a74c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::rfind(char const*, unsigned int) const */

uint __thiscall std::__cxx11::string::rfind(string *this,char *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;

  __n = strlen(param_1);
  if (__n <= *(uint *)(this + 4)) {
    uVar3 = *(uint *)(this + 4) - __n;
    iVar4 = *(int *)this;
    if (param_2 <= uVar3) {
      uVar3 = param_2;
    }
    do {
      if ((__n == 0) || (iVar2 = memcmp((void *)(iVar4 + uVar3),param_1,__n), iVar2 == 0)) {
        return uVar3;
      }
      bVar1 = uVar3 != 0;
      uVar3 = uVar3 - 1;
    } while (bVar1);
  }
  return 0xffffffff;
}
