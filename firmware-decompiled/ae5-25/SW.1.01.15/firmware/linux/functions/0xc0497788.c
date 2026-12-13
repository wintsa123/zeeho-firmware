// 功能：功能未能确认；可见对 prepare_to_wait、mutex_unlock 的调用。
// 名称：pipe_wait
// 地址：0xc0497788
// 组件：Linux
// 反编译器：Ghidra 12.2

void pipe_wait(int param_1)

{
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 ***pppuStack_18;
  undefined4 ***pppuStack_14;

  uStack_20 = *(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc);
  uStack_24 = 0;
  pppuStack_18 = &pppuStack_18;
  uStack_1c = 0xc043a2f9;
  pppuStack_14 = pppuStack_18;
  prepare_to_wait(param_1 + 0xc,&uStack_24,1);
  if (*(int *)(param_1 + 0x28) != 0) {
    mutex_unlock(param_1);
  }
  schedule();
  finish_wait(param_1 + 0xc,&uStack_24);
  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  mutex_lock(param_1);
  return;
}
