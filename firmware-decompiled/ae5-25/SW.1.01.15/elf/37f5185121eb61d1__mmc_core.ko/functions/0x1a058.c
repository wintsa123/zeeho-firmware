// 功能：实现 mmc_add_host_debugfs：设置、写入或发送数据；调用 debugfs_create_dir、debugfs_create_file、debugfs_remove_recursive、dev_err，使用字符串 "clock"，并访问全局量 DAT_0001acf0，根据条件分支处理。
// 名称：mmc_add_host_debugfs
// 地址：0x1a058
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_add_host_debugfs(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  uVar2 = debugfs_create_dir(iVar1,0);
  if (0xfffff000 < uVar2) {
    return;
  }
  if (uVar2 != 0) {
    *(uint *)(param_1 + 0x254) = uVar2;
    iVar1 = debugfs_create_file(&_LC32,0x100,uVar2,param_1,&DAT_0001acf0);
    if ((iVar1 != 0) &&
       (iVar1 = debugfs_create_file("clock",0x180,uVar2,param_1,&PTR___this_module_0001ad68),
       iVar1 != 0)) {
      return;
    }
    debugfs_remove_recursive(uVar2);
    *(undefined4 *)(param_1 + 0x254) = 0;
  }
  dev_err(param_1 + 8,"failed to initialize debugfs\n");
  return;
}
