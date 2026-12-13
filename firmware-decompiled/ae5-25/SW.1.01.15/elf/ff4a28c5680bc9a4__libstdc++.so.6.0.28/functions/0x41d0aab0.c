// 功能：功能未能确认；可见对 __throw_out_of_range_fmt、strlen 的调用。
// 名称：compare
// 地址：0x41d0aab0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::compare(unsigned int, unsigned int, char const*) const */

int __thiscall std::__cxx11::string::compare(string *this,uint param_1,uint param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  uint uVar4;

  uVar3 = *(uint *)(this + 4);
  if (uVar3 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::compare",
               param_1,uVar3);
  }
  uVar4 = uVar3 - param_1;
  if (param_2 <= uVar3 - param_1) {
    uVar4 = param_2;
  }
  sVar1 = strlen(param_3);
  __n = sVar1;
  if (uVar4 <= sVar1) {
    __n = uVar4;
  }
  if ((__n == 0) || (iVar2 = memcmp((void *)(*(int *)this + param_1),param_3,__n), iVar2 == 0)) {
    iVar2 = uVar4 - sVar1;
  }
  return iVar2;
}
