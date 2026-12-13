// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：rtw_os_recv_select_queue
// 地址：0x693b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined2 rtw_os_recv_select_queue(int param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 1) {
    if (CONCAT11(*(undefined1 *)(param_1 + 6),*(undefined1 *)(param_1 + 7)) == 0x800) {
      uVar1 = (uint)(*(byte *)(param_1 + 9) >> 5);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return (&DAT_0011e738)[uVar1];
}
