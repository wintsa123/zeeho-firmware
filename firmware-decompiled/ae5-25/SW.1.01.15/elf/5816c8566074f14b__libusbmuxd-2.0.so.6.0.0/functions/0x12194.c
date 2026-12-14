// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00011f94、plist_new_string、plist_dict_set_item、plist_copy、plist_new_uint，使用字符串 "PairRecordID"，根据条件分支处理。
// 名称：FUN_00012194
// 地址：0x12194
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00012194(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_00011f94(param_3);
  uVar2 = plist_new_string(param_4);
  plist_dict_set_item(uVar1,"PairRecordID",uVar2);
  if (param_6 != 0) {
    uVar2 = plist_copy(param_6);
    plist_dict_set_item(uVar1,"PairRecordData",uVar2);
  }
  if (param_5 != 0) {
    uVar2 = plist_new_uint(param_5,0);
    plist_dict_set_item(uVar1,"DeviceID",uVar2);
  }
  uVar2 = FUN_00012134(param_1,param_2,uVar1);
  plist_free(uVar1);
  return uVar2;
}
