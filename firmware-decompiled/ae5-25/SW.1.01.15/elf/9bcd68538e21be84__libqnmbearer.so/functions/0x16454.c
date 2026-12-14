// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_000163d2，根据条件分支处理，返回处理结果。
// 名称：FUN_00016454
// 地址：0x16454
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016454(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    puVar1 = operator_new(4);
    *puVar1 = &QListData::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    FUN_000163d2(puVar1,param_1);
  }
  return puVar1;
}
