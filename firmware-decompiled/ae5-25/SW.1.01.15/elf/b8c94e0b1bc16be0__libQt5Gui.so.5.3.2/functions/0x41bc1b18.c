// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_41aefe7e，根据条件分支处理，返回处理结果。
// 名称：FUN_41bc1b18
// 地址：0x41bc1b18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41bc1b18(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    puVar1 = operator_new(4);
    *puVar1 = &QListData::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    FUN_41aefe7e(puVar1,param_1);
  }
  return puVar1;
}
