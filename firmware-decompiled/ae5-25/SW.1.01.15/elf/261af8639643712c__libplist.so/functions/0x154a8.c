// 功能：实现 plist_set_uint_val：设置、写入或发送数据；调用 FUN_00014a84。
// 名称：plist_set_uint_val
// 地址：0x154a8
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_set_uint_val(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_3;
  uStack_c = param_4;
  FUN_00014a84(param_1,1,&local_10,0,8,0);
  return;
}
