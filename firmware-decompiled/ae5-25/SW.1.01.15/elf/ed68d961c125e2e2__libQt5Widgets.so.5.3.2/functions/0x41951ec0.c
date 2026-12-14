// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_41892a76，根据条件分支处理，返回处理结果。
// 名称：FUN_41951ec0
// 地址：0x41951ec0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41951ec0(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    puVar1 = operator_new(4);
    *puVar1 = &QListData::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    FUN_41892a76(puVar1,param_1);
  }
  return puVar1;
}
