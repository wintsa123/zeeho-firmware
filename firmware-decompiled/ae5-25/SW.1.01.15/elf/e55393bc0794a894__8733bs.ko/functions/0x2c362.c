// 功能：实现 rtw_rfctl_init：初始化、分配或创建对象并建立所需关联；调用 _rtw_mutex_init、_rtw_init_listhead、rtw_init_timer、op_class_pref_init、op_class_pref_deinit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_rfctl_init
// 地址：0x2c362
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_rfctl_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(iVar2 + 0xf8);
  _rtw_mutex_init(iVar2 + 0xa50);
  *(undefined1 *)(iVar2 + 0x67f) = 0xff;
  _rtw_mutex_init(iVar2 + 0xa8c);
  _rtw_init_listhead(iVar2 + 0xa98);
  _rtw_init_listhead(iVar2 + 0xaa4);
  *(undefined1 *)(iVar2 + 0xabe) = 1;
  *(undefined1 *)(iVar2 + 0xad0) = *(undefined1 *)(iVar3 + 0x2f64);
  *(undefined4 *)(iVar2 + 0xb00) = 0;
  *(undefined4 *)(iVar2 + 0xafc) = 0;
  rtw_init_timer(iVar2 + 0xad4,param_1,rtw_dfs_rd_timer_hdl,iVar2 + 0x668,param_4);
  sVar1 = *(short *)(iVar3 + 0x2f38);
  if (sVar1 != 0x7fff) {
    *(short *)(iVar2 + 0xa48) = sVar1;
  }
  iVar2 = op_class_pref_init(param_1);
  if (iVar2 != 1) {
    op_class_pref_deinit(param_1);
  }
  return iVar2;
}
