// 功能：string：按下标访问元素。
// 名称：operator[]
// 地址：0x41ccc694
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::operator[](unsigned int) */

int __thiscall std::string::operator[](string *this,uint param_1)

{
  int iVar1;

  iVar1 = *(int *)this;
  if (-1 < *(int *)(iVar1 + -4)) {
    _M_leak_hard(this);
    iVar1 = *(int *)this;
  }
  return iVar1 + param_1;
}
