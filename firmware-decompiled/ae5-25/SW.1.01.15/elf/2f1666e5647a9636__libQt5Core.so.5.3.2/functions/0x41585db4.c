// 功能：功能未能确认；函数体调用了 FUN_41585d3a、FUN_4158070e。
// 名称：FUN_41585db4
// 地址：0x41585db4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41585db4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  local_18 = *param_1;
  *param_1 = QArrayData::shared_null;
  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_41585d3a(&uStack_14);
  FUN_4158070e(&uStack_14);
  FUN_4158070e(&local_18);
  return;
}
