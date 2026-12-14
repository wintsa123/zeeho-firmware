// 功能：实现 dfb_windowstack_cursor_set_acceleration：设置、写入或发送数据；调用 dfb_windowstack_lock、dfb_windowstack_unlock，根据条件分支处理，读写参数对象字段。
// 名称：dfb_windowstack_cursor_set_acceleration
// 地址：0x5f34c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_windowstack_cursor_set_acceleration
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = dfb_windowstack_lock();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x68) = param_2;
    *(undefined4 *)(param_1 + 0x6c) = param_3;
    *(undefined4 *)(param_1 + 0x70) = param_4;
    dfb_windowstack_unlock(param_1);
    return 0;
  }
  return 0x192fa3be;
}
