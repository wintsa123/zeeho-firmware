// 功能：功能未能确认；可见对 plist_from_bin 的调用。
// 名称：FromBin
// 地址：0x16238
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Structure::FromBin(std::vector<char, std::allocator<char> > const&) */

void PList::Structure::FromBin(vector *param_1)

{
  undefined4 local_c;

  local_c = 0;
  plist_from_bin(*(int *)param_1,*(int *)(param_1 + 4) - *(int *)param_1,&local_c);
  FUN_00016040(local_c);
  return;
}
