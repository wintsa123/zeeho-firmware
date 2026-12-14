// 功能：IO 错误时从页缓存移除页：仅对常规文件调用 truncate_inode_page，否则返回 -EIO。
// 名称：generic_error_remove_page
// 地址：0xc046cb7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 generic_error_remove_page(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  if ((*(ushort *)*param_1 & 0xf000) == 0x8000) {
    uVar1 = truncate_inode_page();
    return uVar1;
  }
  return 0xfffffffb;
}
