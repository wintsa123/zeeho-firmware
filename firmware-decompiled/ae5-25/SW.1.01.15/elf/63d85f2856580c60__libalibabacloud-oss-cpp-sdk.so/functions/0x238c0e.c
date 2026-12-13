// 功能：unique_ptr：按下标访问元素。
// 名称：operator[]
// 地址：0x238c0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<bool [], std::default_delete<bool []> >::operator[](unsigned int) const */

int __thiscall
std::unique_ptr<bool[],std::default_delete<bool[]>>::operator[]
          (unique_ptr<bool[],std::default_delete<bool[]>> *this,uint param_1)

{
  int iVar1;

  iVar1 = get(this);
  return param_1 + iVar1;
}
