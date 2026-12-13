// 功能：功能未能确认；时钟框架的创建路径（clk_debug_create_one），调用 debugfs_create_dir、debugfs_create_u32、debugfs_create_x32。
// 名称：clk_debug_create_one
// 地址：0xc054d9c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int clk_debug_create_one(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 == 0 || param_1 == (undefined4 *)0x0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = debugfs_create_dir(*param_1);
    if (iVar1 == 0) {
      iVar1 = -0xc;
    }
    else {
      param_1[0x1a] = iVar1;
      iVar1 = debugfs_create_u32("clk_rate",0x124,iVar1,param_1 + 8,param_4);
      if (((((iVar1 == 0) ||
            (iVar1 = debugfs_create_u32("clk_accuracy",0x124,param_1[0x1a],param_1 + 0x13,param_4),
            iVar1 == 0)) ||
           (iVar1 = debugfs_create_u32("clk_phase",0x124,param_1[0x1a],param_1 + 0x14,param_4),
           iVar1 == 0)) ||
          ((iVar1 = debugfs_create_x32("clk_flags",0x124,param_1[0x1a],param_1 + 0xd), iVar1 == 0 ||
           (iVar1 = debugfs_create_u32("clk_prepare_count",0x124,param_1[0x1a],param_1 + 0x10),
           iVar1 == 0)))) ||
         ((iVar1 = debugfs_create_u32("clk_enable_count",0x124,param_1[0x1a],param_1 + 0xf),
          iVar1 == 0 ||
          (iVar1 = debugfs_create_u32("clk_notifier_count",0x124,param_1[0x1a],param_1 + 0x19),
          iVar1 == 0)))) {
        iVar1 = -0xc;
      }
      else if ((*(code **)(param_1[1] + 0x4c) == (code *)0x0) ||
              (iVar1 = (**(code **)(param_1[1] + 0x4c))(param_1[2],param_1[0x1a]), iVar1 == 0)) {
        return 0;
      }
      debugfs_remove_recursive(param_1[0x1a]);
      param_1[0x1a] = 0;
    }
  }
  return iVar1;
}
