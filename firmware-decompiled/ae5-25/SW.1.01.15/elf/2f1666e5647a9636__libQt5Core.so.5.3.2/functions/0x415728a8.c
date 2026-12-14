// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dc9cc，读写参数对象字段，返回处理结果。
// 名称：FUN_415728a8
// 地址：0x415728a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415728a8(undefined4 *param_1)

{
  *param_1 = QListData::shared_null;
  FUN_414dc9cc();
  return param_1;
}
