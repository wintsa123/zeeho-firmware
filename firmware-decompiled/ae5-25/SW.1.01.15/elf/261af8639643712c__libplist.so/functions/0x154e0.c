// 功能：实现 plist_set_real_val：设置、写入或发送数据；调用 FUN_00014a84。
// 名称：plist_set_real_val
// 地址：0x154e0
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_set_real_val(undefined4 param_1)

{
  undefined1 local_10 [8];

  FUN_00014a84(param_1,2,local_10,0,8,0);
  return;
}
