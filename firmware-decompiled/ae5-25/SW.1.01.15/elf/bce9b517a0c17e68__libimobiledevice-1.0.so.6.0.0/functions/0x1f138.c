// 功能：实现 mobilebackup2_send_status_response：设置、写入或发送数据；调用 plist_new_array、plist_new_string、plist_array_append_item、plist_new_uint、plist_copy，使用字符串 "DLMessageStatusResponse"，根据条件分支处理，读写参数对象字段。
// 名称：mobilebackup2_send_status_response
// 地址：0x1f138
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int mobilebackup2_send_status_response(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return -1;
  }
  uVar1 = plist_new_array();
  uVar2 = plist_new_string("DLMessageStatusResponse");
  plist_array_append_item(uVar1,uVar2);
  uVar2 = plist_new_uint(param_2,param_2 >> 0x1f);
  plist_array_append_item(uVar1,uVar2);
  if (param_3 == 0) {
    uVar2 = plist_new_string("___EmptyParameterString___");
    plist_array_append_item(uVar1,uVar2);
  }
  else {
    uVar2 = plist_new_string(param_3);
    plist_array_append_item(uVar1,uVar2);
  }
  if (param_4 == 0) {
    uVar2 = plist_new_string("___EmptyParameterString___");
    plist_array_append_item(uVar1,uVar2);
  }
  else {
    uVar2 = plist_copy(param_4);
    plist_array_append_item(uVar1,uVar2);
  }
  iVar3 = FUN_00018d48(*param_1,uVar1);
  if (6 < iVar3 + 6U) {
    iVar3 = -0x100;
  }
  plist_free(uVar1);
  return iVar3;
}
