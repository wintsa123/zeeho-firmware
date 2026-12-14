// 功能：实现 plist_get_date_val：查询、读取或获取所需数据；调用 plist_get_node_type、FUN_00014a1e、FUN_00017644、FUN_0001750c、ABS，根据条件分支处理，读写参数对象字段。
// 名称：plist_get_date_val
// 地址：0x15330
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_get_date_val(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  double dVar1;
  double dVar2;
  int local_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_2c = plist_get_node_type();
  local_20 = 0;
  uStack_1c = 0;
  local_28 = 0;
  if (local_2c == 6) {
    FUN_00014a1e(param_1,&local_2c,&local_20,&local_28);
  }
  dVar1 = (double)CONCAT44(uStack_1c,local_20);
  *param_2 = (int)(longlong)dVar1;
  FUN_00017644(local_20,uStack_1c);
  dVar2 = (double)FUN_0001750c();
  *param_3 = (int)(longlong)ABS((dVar1 - dVar2) * 1000000.0);
  return;
}
