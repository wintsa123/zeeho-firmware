// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418cd85a、FUN_4191c288、QIcon::QIcon，根据条件分支处理，返回处理结果。
// 名称：FUN_4191c5f8
// 地址：0x4191c5f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QIcon * FUN_4191c5f8(QIcon *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_418cd85a(param_3);
  if (iVar1 != 0) {
    iVar1 = FUN_4191c288(param_2,param_3);
    if (*(int *)(iVar1 + 0x18) != 0) {
      QIcon::QIcon(param_1,(QIcon *)(*(int *)(iVar1 + 0x18) + 4));
      return param_1;
    }
  }
  QIcon::QIcon(param_1);
  return param_1;
}
