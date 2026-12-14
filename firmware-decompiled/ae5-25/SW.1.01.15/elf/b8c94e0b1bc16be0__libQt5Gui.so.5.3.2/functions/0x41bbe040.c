// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bbdfd8、FUN_41bbdaba，读写参数对象字段。
// 名称：FUN_41bbe040
// 地址：0x41bbe040
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbe040(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = *param_1;
  *param_1 = &QArrayData::shared_null;
  uStack_c = param_2;
  FUN_41bbdfd8(&uStack_c);
  FUN_41bbdaba(&uStack_c);
  FUN_41bbdaba(&local_10);
  return;
}
