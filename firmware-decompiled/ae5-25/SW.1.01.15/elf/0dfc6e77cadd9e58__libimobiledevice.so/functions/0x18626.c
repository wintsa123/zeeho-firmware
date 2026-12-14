// 功能：实现 pair_record_set_item_from_key_data：设置、写入或发送数据；调用 plist_new_data、plist_dict_set_item，根据条件分支处理，返回处理结果。
// 名称：pair_record_set_item_from_key_data
// 地址：0x18626
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 pair_record_set_item_from_key_data(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = plist_new_data(*param_3,param_2,param_3[1],0);
    plist_dict_set_item(param_1,param_2,uVar1);
    uVar1 = 0;
  }
  return uVar1;
}
