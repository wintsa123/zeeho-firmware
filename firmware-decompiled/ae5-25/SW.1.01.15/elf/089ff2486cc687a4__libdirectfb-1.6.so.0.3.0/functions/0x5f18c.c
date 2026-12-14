// 功能：实现 dfb_windowstack_cursor_set_opacity：设置、写入或发送数据；调用 dfb_windowstack_lock、dfb_wm_update_cursor、dfb_windowstack_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_windowstack_cursor_set_opacity
// 地址：0x5f18c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_windowstack_cursor_set_opacity(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = dfb_windowstack_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if (*(byte *)(param_1 + 0x54) != param_2) {
    *(char *)(param_1 + 0x54) = (char)param_2;
    if (*(int *)(param_1 + 0x34) != 0) {
      dfb_wm_update_cursor(param_1,0x80);
    }
  }
  dfb_windowstack_unlock(param_1);
  return 0;
}
