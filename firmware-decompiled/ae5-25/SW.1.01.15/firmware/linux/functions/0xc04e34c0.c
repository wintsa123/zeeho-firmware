// 功能：将调用转交给 iput。
// 名称：fuse_release_end
// 地址：0xc04e34c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_release_end(undefined4 param_1,int param_2)

{
  iput(*(undefined4 *)(param_2 + 0xb8));
  return;
}
