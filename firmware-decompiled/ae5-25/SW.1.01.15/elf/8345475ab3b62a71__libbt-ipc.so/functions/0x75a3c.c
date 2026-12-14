// 功能：向 H5 接收 FIFO 写入单字节，空间不足时记录 "h5 rx fifo overflow" 并清空 FIFO。
// 名称：FUN_00075a3c
// 地址：0x75a3c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00075a3c(undefined1 param_1)

{
  int iVar1;
  undefined1 local_9 [5];

  local_9[0] = param_1;
  iVar1 = get_fifo_instance();
  iVar1 = (**(code **)(iVar1 + 0x14))(5);
  if (iVar1 == 0) {
    bw_debug(0,"h5 rx fifo overflow");
    iVar1 = get_fifo_instance();
    (**(code **)(iVar1 + 0xc))(5);
    return;
  }
  iVar1 = get_fifo_instance();
  (**(code **)(iVar1 + 0x18))(5,local_9,1);
  return;
}
