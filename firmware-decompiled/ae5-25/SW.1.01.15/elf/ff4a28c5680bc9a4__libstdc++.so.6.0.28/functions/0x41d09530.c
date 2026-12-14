// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 std::__cxx11::string::_M_erase、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_erase
// 地址：0x41d09530
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_erase(unsigned int, unsigned int) */

void __thiscall std::__cxx11::string::_M_erase(string *this,uint param_1,uint param_2)

{
  size_t __n;
  int iVar1;
  int iVar2;

  iVar2 = param_1 + param_2;
  iVar1 = *(int *)(this + 4);
  __n = iVar1 - iVar2;
  if (param_2 != 0 && __n != 0) {
    iVar1 = *(int *)this;
    if (__n == 1) {
      *(undefined1 *)(iVar1 + param_1) = *(undefined1 *)(iVar1 + iVar2);
      iVar1 = *(int *)(this + 4);
    }
    else {
      memmove((void *)(iVar1 + param_1),(void *)(iVar1 + iVar2),__n);
      iVar1 = *(int *)(this + 4);
    }
  }
  *(uint *)(this + 4) = iVar1 - param_2;
  *(undefined1 *)(*(int *)this + (iVar1 - param_2)) = 0;
  return;
}
