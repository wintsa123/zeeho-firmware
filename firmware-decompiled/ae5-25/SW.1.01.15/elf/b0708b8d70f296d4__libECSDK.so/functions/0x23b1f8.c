// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：_M_erase
// 地址：0x23b1f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_erase(unsigned int, unsigned int) */

void __thiscall std::__cxx11::string::_M_erase(string *this,uint param_1,uint param_2)

{
  size_t __n;
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(this + 4);
  iVar2 = *(int *)this;
  __n = (iVar1 - param_1) - param_2;
  if (iVar1 - param_1 != param_2 && param_2 != 0) {
    if (__n == 1) {
      *(undefined1 *)(iVar2 + param_1) = *(undefined1 *)(iVar2 + param_1 + param_2);
      iVar1 = *(int *)(this + 4);
      *(uint *)(this + 4) = iVar1 - param_2;
      *(undefined1 *)(*(int *)this + (iVar1 - param_2)) = 0;
      return;
    }
    memmove((void *)(iVar2 + param_1),(void *)(iVar2 + param_1 + param_2),__n);
    iVar2 = *(int *)this;
    iVar1 = *(int *)(this + 4);
  }
  *(uint *)(this + 4) = iVar1 - param_2;
  *(undefined1 *)(iVar2 + (iVar1 - param_2)) = 0;
  return;
}
