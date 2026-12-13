// 功能：功能未能确认；函数体调用了 FUN_4156fdb0。
// 名称：FUN_4156fe1c
// 地址：0x4156fe1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156fe1c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = *param_1;
  *param_1 = QMapDataBase::shared_null;
  uStack_8 = param_3;
  FUN_4156fdb0(&local_c);
  return;
}
