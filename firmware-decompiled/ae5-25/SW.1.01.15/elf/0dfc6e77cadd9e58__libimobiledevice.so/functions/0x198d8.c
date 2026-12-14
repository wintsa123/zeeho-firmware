// 功能：实现 instproxy_status_get_current_list：查询、读取或获取所需数据；调用 plist_get_node_type、plist_dict_get_item、plist_array_get_size、plist_copy、plist_get_uint_val，使用字符串 "CurrentList"，并访问全局量 LAB_00019944，根据条件分支处理。
// 名称：instproxy_status_get_current_list
// 地址：0x198d8
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void instproxy_status_get_current_list
               (int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 != 5) {
    return;
  }
  if ((param_5 == (undefined4 *)0x0) ||
     (iVar1 = plist_dict_get_item(param_1,"CurrentList"), iVar1 == 0)) {
    if (param_2 != 0) goto LAB_00019944;
LAB_00019950:
    if (param_4 == (undefined4 *)0x0) goto LAB_0001992a;
  }
  else {
    uVar2 = plist_array_get_size();
    param_4[1] = 0;
    *param_4 = uVar2;
    uVar2 = plist_copy(iVar1);
    *param_5 = uVar2;
    if (param_2 != 0) {
LAB_00019944:
      iVar1 = plist_dict_get_item(param_1,"Total");
      if (iVar1 != 0) {
        plist_get_uint_val(iVar1,param_2);
      }
      goto LAB_00019950;
    }
  }
  iVar1 = plist_dict_get_item(param_1,"CurrentAmount");
  if (iVar1 != 0) {
    plist_get_uint_val(iVar1,param_4);
  }
LAB_0001992a:
  if ((param_3 == 0) || (iVar1 = plist_dict_get_item(param_1,"CurrentIndex"), iVar1 == 0)) {
    return;
  }
  plist_get_uint_val(iVar1,param_3);
  return;
}
