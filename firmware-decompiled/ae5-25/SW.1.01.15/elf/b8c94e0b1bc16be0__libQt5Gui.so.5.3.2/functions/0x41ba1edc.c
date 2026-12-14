// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ba1db4，根据条件分支处理，返回处理结果。
// 名称：FUN_41ba1edc
// 地址：0x41ba1edc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ba1edc(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_30 = *param_1;
  local_2c = param_1[1];
  local_28 = param_1[2];
  local_24 = param_1[3];
  iVar1 = FUN_41ba1db4(&local_30);
  if (iVar1 != 0) {
    local_24 = param_1[5];
    local_28 = param_1[4];
    FUN_41ba1db4(&local_30);
  }
  return local_30;
}
