// 功能：功能未能确认；FUSE的读取路径（fuse_direct_read_iter），调用 __fuse_direct_read。
// 名称：fuse_direct_read_iter
// 地址：0xc04e5cd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_direct_read_iter(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uStack_48;
  undefined1 auStack_44 [40];
  undefined4 uStack_1c;

  mmioset(auStack_44,0,0x34);
  uStack_1c = *param_1;
  uStack_48 = 1;
  __fuse_direct_read(&uStack_48,param_2,param_1 + 2);
  return;
}
