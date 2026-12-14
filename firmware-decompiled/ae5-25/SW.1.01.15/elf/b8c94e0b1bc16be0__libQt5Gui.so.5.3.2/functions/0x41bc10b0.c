// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_41af53a2，根据条件分支处理，返回处理结果。
// 名称：FUN_41bc10b0
// 地址：0x41bc10b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41bc10b0(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    puVar1 = operator_new(4);
    *puVar1 = &QArrayData::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    FUN_41af53a2(puVar1,param_1);
  }
  return puVar1;
}
