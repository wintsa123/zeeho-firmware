// 功能：实现 OnAction_sa_query：查询、读取或获取所需数据；调用 printk、_rtw_memcpy、issue_action_SA_Query、rtw_get_stainfo、del_timer，使用字符串 "%s%sRTW: OnAction_sa_query "，根据条件分支处理，读写参数对象字段。
// 名称：OnAction_sa_query
// 地址：0x34a88
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 OnAction_sa_query(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 local_12 [3];

  iVar2 = *(int *)(param_2 + 0xb0);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: OnAction_sa_query\n",&_LC1,&_LC1);
  }
  if (*(char *)(iVar2 + 0x19) == '\0') {
    _rtw_memcpy(local_12,iVar2 + 0x1a,2);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: OnAction_sa_query request,action=%d, tid=%04x, pframe=%02x-%02x\n",&_LC1,
             &_LC1,*(undefined1 *)(iVar2 + 0x19),local_12[0],*(undefined1 *)(iVar2 + 0x1a),
             *(undefined1 *)(iVar2 + 0x1b));
    }
    issue_action_SA_Query(param_1,iVar2 + 10,1,local_12[0],0);
  }
  else if (*(char *)(iVar2 + 0x19) == '\x01') {
    iVar1 = rtw_get_stainfo(param_1 + 0x1360,iVar2 + 10);
    if (iVar1 != 0) {
      del_timer(iVar1 + 0x2ac);
    }
    _rtw_memcpy(local_12,iVar2 + 0x1a,2);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: OnAction_sa_query response,action=%d, tid=%04x, cancel timer\n",&_LC1,&_LC1,
             *(undefined1 *)(iVar2 + 0x19),local_12[0]);
    }
  }
  return 1;
}
