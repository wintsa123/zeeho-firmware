// 功能：功能未能确认；虚拟文件系统的查找路径（vfs_path_lookup），调用 getname_kernel、filename_lookup。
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
