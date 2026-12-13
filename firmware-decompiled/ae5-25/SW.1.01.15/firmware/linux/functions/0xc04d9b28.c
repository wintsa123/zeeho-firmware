// 功能：将调用转交给 mpage_readpage。
// 名称：fat_readpage
// 地址：0xc04d9b28
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_readpage(undefined4 param_1,undefined4 param_2)

{
  mpage_readpage(param_2,0xc04db3d5);
  return;
}
