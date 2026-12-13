// 功能：将调用转交给 __fuse_request_alloc。
// 名称：fuse_request_alloc
// 地址：0xc04de938
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_request_alloc(undefined4 param_1)

{
  __fuse_request_alloc(param_1,0x24000c0);
  return;
}
