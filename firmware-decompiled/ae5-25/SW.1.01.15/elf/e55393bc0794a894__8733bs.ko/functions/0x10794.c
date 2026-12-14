// 功能：实现 rtw_disassoc_cmd_callback：处理相关业务逻辑；调用 nat25_db_cleanup、rtw_free_cmd_obj、rtw_mi_update_iface_status、__local_bh_enable_ip，根据条件分支处理，读写参数对象字段。
// 名称：rtw_disassoc_cmd_callback
// 地址：0x10794
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_disassoc_cmd_callback(int param_1,int param_2)

{
  undefined1 auStack_88 [128];

  if (*(char *)(param_2 + 6) == '\0') {
    nat25_db_cleanup();
    rtw_free_cmd_obj(param_2);
  }
  else {
    *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1;
    rtw_mi_update_iface_status((uint *)(param_1 + 0x18),1);
    __local_bh_enable_ip(0x107ca,0x200);
  }
  return;
}
