// 功能：功能未能确认；可见对 __dentry_path_part_0 的调用。
// 名称：dentry_path_raw
// 地址：0xc04a0a0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dentry_path_raw(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 < 2) {
    return 0xffffffdc;
  }
  uVar1 = __dentry_path_part_0();
  return uVar1;
}
