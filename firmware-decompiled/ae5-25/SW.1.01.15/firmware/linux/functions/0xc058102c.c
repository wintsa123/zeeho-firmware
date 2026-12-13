// 功能：功能未能确认；可见对 IPC_FunctionCall、printk 的调用。
// 名称：_ipc_swapbuf
// 地址：0xc058102c
// 组件：Linux
// 反编译器：Ghidra 12.2

int _ipc_swapbuf(int param_1,uint param_2)

{
  int iVar1;

  if (*(uint *)(param_1 + 4) < param_2) {
    iVar1 = IPC_FunctionCall(6,param_1,8);
    if (iVar1 != 0) {
      printk(&DAT_c07686b4,"_ipc_swapbuf",0x523,iVar1);
    }
  }
  else {
    iVar1 = -1;
    printk(&DAT_c076867c,"_ipc_swapbuf",0x515,*(uint *)(param_1 + 4),param_2);
  }
  return iVar1;
}
