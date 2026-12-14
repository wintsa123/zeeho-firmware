// 功能：在给定根/前缀下做路径查找（如文件系统内部使用）：getname_kernel 包装路径并设置 LOOKUP_ROOT 相关，filename_lookup 解析。
// 名称：vfs_path_lookup
// 地址：0xc049bfb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfs_path_lookup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_10 = param_2;
  uStack_c = param_1;
  uVar1 = getname_kernel(param_3);
  filename_lookup(0xffffff9c,uVar1,param_4,param_5,&uStack_10);
  return;
}
