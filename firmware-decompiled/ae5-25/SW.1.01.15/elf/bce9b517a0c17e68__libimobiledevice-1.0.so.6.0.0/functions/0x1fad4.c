// 功能：实现 restored_start_restore：初始化、分配或创建对象并建立所需关联；调用 plist_new_dict、FUN_0001f6a0、plist_new_string、plist_dict_set_item、plist_copy，使用字符串 "StartRestore"，根据条件分支处理，读写参数对象字段。
// 名称：restored_start_restore
// 地址：0x1fad4
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 restored_start_restore(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = plist_new_dict();
    FUN_0001f6a0(uVar1,*(undefined4 *)(param_1 + 8));
    uVar2 = plist_new_string("StartRestore");
    plist_dict_set_item(uVar1,"Request",uVar2);
    if (param_2 != 0) {
      uVar2 = plist_copy(param_2);
      plist_dict_set_item(uVar1,"RestoreOptions",uVar2);
    }
    uVar2 = plist_new_uint(param_3,param_4);
    plist_dict_set_item(uVar1,"RestoreProtocolVersion",uVar2);
    uVar2 = restored_send(param_1,uVar1);
    plist_free(uVar1);
  }
  return uVar2;
}
