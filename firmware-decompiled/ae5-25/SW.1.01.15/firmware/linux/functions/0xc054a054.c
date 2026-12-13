// 功能：功能未能确认；帧缓冲的设置路径（fb_set_suspend），调用 fb_notifier_call_chain。
// 名称：fb_set_suspend
// 地址：0xc054a054
// 组件：Linux
// 反编译器：Ghidra 12.2

void fb_set_suspend(int param_1,int param_2)

{
  int aiStack_10 [2];

  aiStack_10[0] = param_1;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x23c) = 0;
    fb_notifier_call_chain(3,aiStack_10);
    return;
  }
  fb_notifier_call_chain(2,aiStack_10);
  *(undefined4 *)(param_1 + 0x23c) = 1;
  return;
}
