// 功能：实现 restored_query_value：查询、读取或获取所需数据；调用 plist_new_dict、FUN_0001f6a0、plist_new_string、plist_dict_set_item、restored_send，使用字符串 "QueryKey"，根据条件分支处理，读写参数对象字段。
// 名称：restored_query_value
// 地址：0x1f844
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int restored_query_value(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint local_1c;

  uVar4 = (uint)(param_2 == 0);
  if (param_1 == 0) {
    uVar4 = 1;
  }
  if (uVar4 == 0) {
    local_1c = uVar4;
    local_1c = plist_new_dict();
    FUN_0001f6a0(local_1c,*(undefined4 *)(param_1 + 8));
    uVar1 = local_1c;
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(uVar1,"QueryKey",uVar2);
    uVar1 = local_1c;
    uVar2 = plist_new_string("QueryValue");
    plist_dict_set_item(uVar1,"Request",uVar2);
    iVar3 = restored_send(param_1,local_1c);
    plist_free(local_1c);
    if ((iVar3 == 0) && (local_1c = uVar4, iVar3 = restored_receive(param_1,&local_1c), iVar3 == 0))
    {
      iVar3 = plist_dict_get_item(local_1c,param_2);
      if (iVar3 == 0) {
        iVar3 = -2;
      }
      else {
        uVar2 = plist_copy();
        *param_3 = uVar2;
        iVar3 = 0;
      }
      plist_free(local_1c);
      return iVar3;
    }
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}
