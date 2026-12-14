// 功能：实现 th_wcchlevel：处理相关业务逻辑；调用 th_uni2tis，返回处理结果。
// 名称：th_wcchlevel
// 地址：0x137ac
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

undefined4 th_wcchlevel(void)

{
  int iVar1;

  iVar1 = th_uni2tis();
  return *(undefined4 *)(_th_chlevel_tbl + iVar1 * 4);
}
