// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_uri_is_valid、g_dir_open、gst_filename_to_uri、g_log、g_ptr_array_add，使用字符串 "Could not make URI out of filename \'%s\'"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000bfa8
// 地址：0xbfa8
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000bfa8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *local_10;
  undefined4 *local_c;

  iVar1 = gst_uri_is_valid(param_2);
  if (iVar1 == 0) {
    iVar1 = g_dir_open(param_2,0,0);
    if (iVar1 == 0) {
      iVar1 = gst_filename_to_uri(param_2,0);
      if (iVar1 == 0) {
        g_log(0,0x10,"Could not make URI out of filename \'%s\'",param_2);
      }
      else {
        g_ptr_array_add(param_1,iVar1);
      }
    }
    else {
      local_10 = (undefined4 *)0x0;
      while( true ) {
        iVar3 = g_dir_read_name(iVar1);
        if (iVar3 == 0) break;
        uVar2 = g_build_filename(param_2,iVar3,0);
        local_10 = (undefined4 *)g_list_insert_sorted(local_10,uVar2,FUN_0000bf3c);
      }
      g_dir_close(iVar1);
      for (local_c = local_10; local_c != (undefined4 *)0x0; local_c = (undefined4 *)local_c[1]) {
        uVar2 = *local_c;
        FUN_0000bfa8(param_1,uVar2);
        g_free(uVar2);
      }
      g_list_free(local_10);
    }
  }
  else {
    uVar2 = g_strdup(param_2);
    g_ptr_array_add(param_1,uVar2);
  }
  return;
}
