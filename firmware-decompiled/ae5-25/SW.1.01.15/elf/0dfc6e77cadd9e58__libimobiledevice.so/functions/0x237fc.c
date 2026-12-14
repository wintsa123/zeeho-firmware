// 功能：实现 restored_query_type：查询、读取或获取所需数据；调用 plist_new_dict、FUN_00023764、plist_new_string、plist_dict_set_item、debug_info_real，使用字符串 "QueryType"，根据条件分支处理，读写参数对象字段。
// 名称：restored_query_type
// 地址：0x237fc
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void * restored_query_type(int param_1,undefined4 *param_2,undefined4 *param_3,void *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *local_28;
  void *local_24;

  if (param_1 == 0) {
    pvVar3 = (void *)0xffffffff;
  }
  else {
    iVar4 = param_1;
    puVar6 = param_2;
    local_28 = param_3;
    local_24 = param_4;
    local_28 = (undefined4 *)plist_new_dict();
    FUN_00023764(local_28,*(undefined4 *)(param_1 + 8));
    puVar1 = local_28;
    uVar2 = plist_new_string("QueryType");
    plist_dict_set_item(puVar1,"Request",uVar2);
    debug_info_real("restored_query_type","src/restore.c",0xb1,"called",iVar4,puVar6);
    restored_send(param_1,local_28);
    plist_free(local_28);
    local_28 = (undefined4 *)0x0;
    pvVar3 = (void *)restored_receive(param_1,&local_28);
    if (pvVar3 == (void *)0x0) {
      iVar4 = plist_dict_get_item(local_28,"Type");
      if ((iVar4 == 0) || (iVar5 = plist_get_node_type(), iVar5 != 3)) {
        debug_info_real("restored_query_type","src/restore.c",0xd9,
                        "hmm. QueryType response does not contain a type?!");
        debug_plist_real("restored_query_type","src/restore.c",0xda,local_28);
        plist_free(local_28);
      }
      else {
        *(undefined4 **)(param_1 + 0xc) = local_28;
        local_24 = pvVar3;
        plist_get_string_val(iVar4,&local_24);
        debug_info_real("restored_query_type","src/restore.c",0xc5,"success with type %s",local_24);
        if (param_2 == (undefined4 *)0x0) {
          free(local_24);
        }
        else {
          *param_2 = local_24;
        }
        if (param_3 == (undefined4 *)0x0) {
          return (void *)0x0;
        }
        iVar4 = plist_dict_get_item(local_28,"RestoreProtocolVersion");
        if ((iVar4 != 0) && (iVar5 = plist_get_node_type(), iVar5 == 1)) {
          plist_get_uint_val(iVar4,param_3);
          debug_info_real("restored_query_type","src/restore.c",0xd2,
                          "restored protocol version %llu",*param_3,param_3[1]);
          return (void *)0x0;
        }
      }
      pvVar3 = (void *)0xffffff00;
    }
  }
  return pvVar3;
}
