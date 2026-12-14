// 功能：实现 gap_set_linkey：设置、写入或发送数据；调用 memset、print_hex、memcpy、write_pairlist_except_connected_devices、CsrBtScDbWrite，使用字符串 "gap_set_linkey:"，根据条件分支处理。
// 名称：gap_set_linkey
// 地址：0x134d24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_set_linkey(undefined4 param_1,undefined4 param_2,void *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined1 local_d8;
  undefined1 auStack_d6 [90];
  undefined1 local_7c;
  int local_24;

  local_24 = __stack_chk_guard;
  local_e8 = param_1;
  uStack_e4 = param_2;
  memset(&local_e0,0,0xbc);
  if (param_4 < 0x11) {
    print_hex("gap_set_linkey:",param_3,param_4);
    local_7c = 1;
    local_e0 = local_e8;
    uStack_dc = uStack_e4;
    local_d8 = 1;
    memcpy(auStack_d6,param_3,param_4);
    write_pairlist_except_connected_devices(&local_e8,"");
    CsrBtScDbWrite(&local_e0,&local_e0);
    gap_read_remote_name(local_e8,uStack_e4);
    ap_send_pair_state(&local_e8,0,"",1,0);
    read_pair_list(ap_send_pair_list);
    ap_send_pair_list_over();
    uVar2 = 1;
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"gocgap","%s key too long","gap_set_linkey");
    }
    ap_send_pair_state(&local_e8,0,"",0,0);
    uVar2 = 0;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
