// 功能：IconGrid：设置 CurrentPage。
// 名称：setCurrentPage
// 地址：0x41e9ccec
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::setCurrentPage(int) */

void __thiscall IconGrid::setCurrentPage(IconGrid *this,int param_1)

{
  *(int *)(this + 0x18) = param_1;
  return;
}
