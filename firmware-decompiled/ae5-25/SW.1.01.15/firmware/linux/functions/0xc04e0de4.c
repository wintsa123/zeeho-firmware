// 功能：功能未能确认；FUSE的入队路径（fuse_queue_forget），调用 __wake_up_locked、kill_fasync。
// 名称：fuse_queue_forget
// 地址：0xc04e0de4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_queue_forget(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6)

{
  int iVar1;

  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[2] = param_5;
  param_2[3] = param_6;
  if (*(int *)(param_1 + 0x20) == 0) {
    kfree(param_2);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x60);
  *(undefined4 **)(iVar1 + 0x10) = param_2;
  *(undefined4 **)(param_1 + 0x60) = param_2;
  __wake_up_locked(param_1 + 0x24,3,1,iVar1,param_4);
  kill_fasync(param_1 + 0x68,0x1d,0x20001);
  return;
}
