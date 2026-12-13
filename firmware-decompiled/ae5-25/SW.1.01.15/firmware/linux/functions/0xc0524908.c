// 功能：功能未能确认；可见对 class_dev_iter_exit、kfree 的调用。
// 名称：disk_seqf_stop
// 地址：0xc0524908
// 组件：Linux
// 反编译器：Ghidra 12.2

void disk_seqf_stop(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 != 0) {
    class_dev_iter_exit(iVar1);
    kfree(iVar1);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}
