// 功能：实现 mmc_add_card_debugfs：设置、写入或发送数据；调用 debugfs_create_dir、debugfs_create_x32、debugfs_create_file、debugfs_remove_recursive、dev_err，使用字符串 "state"，并访问全局量 PTR___this_module_0001ade0，根据条件分支处理。
// 名称：mmc_add_card_debugfs
// 地址：0x1a0e0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_add_card_debugfs(int *param_1)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(*param_1 + 0x254) == 0) {
    return;
  }
  iVar1 = param_1[0xd];
  if (iVar1 == 0) {
    iVar1 = param_1[4];
  }
  uVar2 = debugfs_create_dir(iVar1);
  if (0xfffff000 < uVar2) {
    return;
  }
  if (uVar2 != 0) {
    param_1[0xcc] = uVar2;
    iVar1 = debugfs_create_x32("state",0x100,uVar2,param_1 + 0x53);
    if ((iVar1 != 0) &&
       ((1 < (uint)param_1[0x52] ||
        ((iVar1 = debugfs_create_file("status",0x100,uVar2,param_1,&PTR___this_module_0001ade0),
         iVar1 != 0 &&
         ((param_1[0x52] != 0 ||
          (iVar1 = debugfs_create_file("ext_csd",0x100,uVar2,param_1,&DAT_0001ae58), iVar1 != 0)))))
        ))) {
      return;
    }
  }
  debugfs_remove_recursive(uVar2);
  param_1[0xcc] = 0;
  dev_err(param_1 + 2,"failed to initialize debugfs\n");
  return;
}
