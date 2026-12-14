// 功能：实现 cfcp_enqueue_fifo：设置、写入或发送数据；调用 printk、__kfifo_in，使用字符串 "cfcp_enqueue_fifo"，根据条件分支处理，返回处理结果。
// 名称：cfcp_enqueue_fifo
// 地址：0x10e18
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 cfcp_enqueue_fifo(int *param_1)

{
  undefined4 uVar1;

  if ((uint)param_1[2] < (uint)(*param_1 - param_1[1])) {
    printk(&_LC0,"cfcp_enqueue_fifo",0x18);
    return 0xfffffff4;
  }
  uVar1 = __kfifo_in();
  return uVar1;
}
