// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 instproxy_status_get_current_list、debug_info_real、plist_array_get_item、plist_copy、plist_array_append_item，使用字符串 "instproxy_append_current_list_to_result_cb"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001997c
// 地址：0x1997c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void FUN_0001997c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  int local_24;
  uint local_20;
  uint uStack_1c;

  local_20 = 0;
  uStack_1c = 0;
  local_24 = 0;
  instproxy_status_get_current_list(param_2,0,0,&local_20,&local_24);
  debug_info_real("instproxy_append_current_list_to_result_cb","src/installation_proxy.c",0x22e,
                  "current_amount: %d",local_20,uStack_1c);
  if (uStack_1c != 0 || local_20 != 0) {
    uVar2 = 0;
    uVar3 = 0;
    while (local_24 != 0) {
      bVar5 = uStack_1c <= uVar3;
      if (uVar3 == uStack_1c) {
        bVar5 = local_20 <= uVar2;
      }
      if (bVar5) break;
      plist_array_get_item(local_24,uVar2);
      uVar4 = *param_3;
      uVar1 = plist_copy();
      plist_array_append_item(uVar4,uVar1);
      bVar5 = 0xfffffffe < uVar2;
      uVar2 = uVar2 + 1;
      uVar3 = uVar3 + bVar5;
    }
  }
  if (local_24 != 0) {
    plist_free();
  }
  return;
}
