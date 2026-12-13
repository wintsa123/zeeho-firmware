// 功能：将调用转交给 find_inode。
// 名称：ilookup5_nowait
// 地址：0xc04a2884
// 组件：Linux
// 反编译器：Ghidra 12.2

void ilookup5_nowait(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  find_inode(param_1,DAT_c08009c4,param_3,param_4,param_4);
  return;
}
