// 功能：实现 diagnostics_relay_query_ioregistry_plane：查询、读取或获取所需数据；调用 plist_new_dict、plist_new_string、plist_dict_set_item、FUN_0001fc18、plist_free，使用字符串 "CurrentPlane"，根据条件分支处理，读写参数对象字段。
// 名称：diagnostics_relay_query_ioregistry_plane
// 地址：0x20198
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 diagnostics_relay_query_ioregistry_plane(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint local_1c;

  uVar4 = (uint)(param_3 == (undefined4 *)0x0);
  if (param_2 == 0) {
    uVar4 = 1;
  }
  if (param_1 == 0) {
    uVar4 = 1;
  }
  if (uVar4 == 0) {
    uVar1 = plist_new_dict();
    local_1c = uVar1;
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(uVar1,"CurrentPlane",uVar2);
    uVar1 = local_1c;
    uVar2 = plist_new_string("IORegistry");
    plist_dict_set_item(uVar1,"Request",uVar2);
    FUN_0001fc18(param_1,local_1c);
    plist_free(local_1c);
    local_1c = uVar4;
    FUN_0001fcbc(param_1,&local_1c);
    if (local_1c == 0) {
      uVar2 = 0xfffffffe;
    }
    else {
      iVar3 = FUN_0001fc38();
      if (iVar3 == 0) {
        iVar3 = plist_dict_get_item(local_1c,"Diagnostics");
        if (iVar3 != 0) {
          uVar2 = plist_copy();
          *param_3 = uVar2;
        }
        plist_free(local_1c);
        return 0;
      }
      if (iVar3 == 2) {
        uVar2 = 0xfffffffc;
      }
      else {
        uVar2 = 0xffffff00;
      }
      plist_free(local_1c);
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
