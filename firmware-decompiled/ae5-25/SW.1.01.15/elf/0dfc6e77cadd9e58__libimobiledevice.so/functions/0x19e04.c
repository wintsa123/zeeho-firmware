// 功能：实现 instproxy_lookup：查询、读取或获取所需数据；调用 plist_new_dict、plist_new_string、plist_dict_set_item、plist_new_array、plist_array_append_item，使用字符串 "Lookup"，并访问全局量 LAB_00019e5a，根据条件分支处理。
// 名称：instproxy_lookup
// 地址：0x19e04
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int instproxy_lookup(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_24 [2];

  local_24[0] = 0;
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_4 == (undefined4 *)0x0)) {
    return -1;
  }
  uVar1 = plist_new_dict();
  uVar2 = plist_new_string("Lookup");
  plist_dict_set_item(uVar1,"Command",uVar2);
  if (param_3 == 0) {
    if (param_2 == 0) goto LAB_00019e5a;
    iVar3 = plist_new_dict();
LAB_00019e8e:
    uVar2 = plist_new_array();
    piVar5 = (int *)(param_2 + -4);
    while (piVar5 = piVar5 + 1, *piVar5 != 0) {
      uVar4 = plist_new_string();
      plist_array_append_item(uVar2,uVar4);
    }
    plist_dict_set_item(iVar3,"BundleIDs",uVar2);
  }
  else {
    iVar3 = plist_copy(param_3);
    if (param_2 != 0) goto LAB_00019e8e;
  }
  if (iVar3 != 0) {
    plist_dict_set_item(uVar1,"ClientOptions",iVar3);
  }
LAB_00019e5a:
  iVar3 = FUN_00019c2c(param_1,uVar1,1,&LAB_000190f8_1,local_24);
  if (iVar3 == 0) {
    *param_4 = local_24[0];
  }
  else {
    plist_free(local_24[0]);
  }
  plist_free(uVar1);
  return iVar3;
}
