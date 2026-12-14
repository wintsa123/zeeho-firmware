// 功能：GPU 调试文件系统接口创建驱动使用的 debugfs 目录。
// 名称：gckDEBUGFS_DIR_Init
// 地址：0xc056ef68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckDEBUGFS_DIR_Init(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = debugfs_create_dir(param_3);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    return 0xfffffff3;
  }
  param_1[1] = (int)(param_1 + 1);
  param_1[2] = (int)(param_1 + 1);
  return 0;
}
