// 功能：实现 dump_reg_spt_op_class_ch：输出日志或调试信息；调用 FUN_00044e4e、FUN_00044ec0、printk、seq_printf，使用字符串 "%s%sRTW: op_class number:%d "，根据条件分支处理，包含循环遍历。
// 名称：dump_reg_spt_op_class_ch
// 地址：0x46418
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_reg_spt_op_class_ch(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  FUN_00044e4e();
  iVar2 = 0;
  do {
    iVar1 = *(int *)(*(int *)(param_2 + 700) + iVar2);
    if (iVar1 != 0) {
      FUN_00044ec0(param_1,iVar1,0,1,param_3);
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0x4c);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: op_class number:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x2c1));
    }
  }
  else {
    seq_printf(param_1,"op_class number:%d\n",*(undefined1 *)(param_2 + 0x2c1));
  }
  return;
}
