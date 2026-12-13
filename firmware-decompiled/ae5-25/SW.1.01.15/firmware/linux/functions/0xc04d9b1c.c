// 功能：将调用转交给 mpage_writepages。
// 名称：fat_writepages
// 地址：0xc04d9b1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_writepages(undefined4 param_1,undefined4 param_2)

{
  mpage_writepages(param_1,param_2,0xc04db3d5);
  return;
}
