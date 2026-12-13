// 功能：功能未能确认；函数体调用了 FUN_0001f3dc、FUN_0001f4a6。
// 名称：FUN_00023fc8
// 地址：0x23fc8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00023fc8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *local_1c;

  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = &QArrayData::shared_null;
    local_1c = &QArrayData::shared_null;
    FUN_0001f3dc();
    param_1[1] = 0xffffffff;
    FUN_0001f4a6(&local_1c);
  }
  return;
}
