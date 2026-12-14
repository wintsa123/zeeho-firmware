// 功能：实现 lockdownd_query_type：查询、读取或获取所需数据；调用 plist_new_dict、FUN_0001e19c、plist_new_string、plist_dict_set_item、debug_info_real，使用字符串 "QueryType"，根据条件分支处理，读写参数对象字段。
// 名称：lockdownd_query_type
// 地址：0x1ea44
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void * lockdownd_query_type(int param_1,undefined4 *param_2,undefined4 param_3,void *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_20;
  void *local_1c;

  if (param_1 == 0) {
    pvVar3 = (void *)0xffffffff;
  }
  else {
    iVar4 = param_1;
    puVar6 = param_2;
    local_20 = param_3;
    local_1c = param_4;
    local_20 = plist_new_dict();
    FUN_0001e19c(local_20,*(undefined4 *)(param_1 + 0x10));
    uVar1 = local_20;
    uVar2 = plist_new_string("QueryType");
    plist_dict_set_item(uVar1,"Request",uVar2);
    debug_info_real("lockdownd_query_type","src/lockdown.c",0x197,"called",iVar4,puVar6);
    lockdownd_send(param_1,local_20);
    plist_free(local_20);
    local_20 = 0;
    pvVar3 = (void *)lockdownd_receive(param_1,&local_20);
    if (pvVar3 == (void *)0x0) {
      iVar4 = plist_dict_get_item(local_20,"Type");
      if ((iVar4 == 0) || (iVar5 = plist_get_node_type(), iVar5 != 3)) {
        debug_info_real("lockdownd_query_type","src/lockdown.c",0x1b0,
                        "hmm. QueryType response does not contain a type?!");
        pvVar3 = (void *)0xffffff00;
        debug_plist_real("lockdownd_query_type","src/lockdown.c",0x1b1,local_20);
      }
      else {
        local_1c = pvVar3;
        plist_get_string_val(iVar4,&local_1c);
        debug_info_real("lockdownd_query_type","src/lockdown.c",0x1a7,"success with type %s",
                        local_1c);
        if (param_2 == (undefined4 *)0x0) {
          free(local_1c);
        }
        else {
          *param_2 = local_1c;
        }
      }
      plist_free(local_20);
    }
  }
  return pvVar3;
}
