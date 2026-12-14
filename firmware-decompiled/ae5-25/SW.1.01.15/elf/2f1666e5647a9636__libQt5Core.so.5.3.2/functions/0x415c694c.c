// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415c621c，读写参数对象字段。
// 名称：FUN_415c694c
// 地址：0x415c694c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c694c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = *param_1;
  *param_1 = QHashData::shared_null;
  uStack_8 = param_3;
  FUN_415c621c(&local_c);
  return;
}
