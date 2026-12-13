// 功能：创建 NvmConfirmationDialog。
// 名称：createNvmConfirmationDialog
// 地址：0x6deac
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* createNvmConfirmationDialog(QWidget*, QRect) */

UserUpdateDialog *
createNvmConfirmationDialog
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  UserUpdateDialog *pUVar1;

  pUVar1 = operator_new(0x30);
  UserUpdateDialog::UserUpdateDialog(pUVar1,param_2,param_3,param_4,param_5,5,param_1);
  return pUVar1;
}
