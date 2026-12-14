// 功能：在时钟 debugfs 根目录存在时调用 debugfs_create_file 注册调试文件：通过 clk->core+0x68 检查根目录，参数为文件名、权限/模式及私有数据，供用户态查看调试信息。
// 名称：clk_debugfs_add_file
// 地址：0xc054d984
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_debugfs_add_file(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x68) == 0) {
    return 0;
  }
  uVar1 = debugfs_create_file(param_2,param_3);
  return uVar1;
}
