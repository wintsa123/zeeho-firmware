// 功能：为单个时钟创建 debugfs 条目：以时钟名建立目录并保存到 core+0x68，依次创建 clk_rate、clk_accuracy、clk_phase、clk_flags、clk_prepare_count、clk_enable_count、clk_notifier_count 属性文件，再调用 clk_hw_ops->debug_init 注册自定义调试项；参数无效返回 -0x16，内存/创建失败返回 -0xc，并递归删除已建目录。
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
