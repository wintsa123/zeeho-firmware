// 功能：解除帧缓冲与虚拟控制台的绑定：校验 minor 与 registered_fb[minor]，在 console_lock 与 fb_info->lock（+0xc）保护下，fbops 为空返回 -ENODEV；否则调用 fb_notifier_call_chain(0xe, &fb_info)（FB_EVENT_FB_UNBIND）广播解绑事件并返回通知链结果。
// 名称：unbind_console
// 地址：0xc054a308
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unbind_console(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int aiStack_18 [3];

  if ((*(uint *)(param_1 + 4) < 0x20) &&
     (iVar2 = (&DAT_c0800bdc)[*(uint *)(param_1 + 4)], iVar2 == param_1)) {
    iVar3 = iVar2 + 0xc;
    console_lock();
    mutex_lock(iVar3);
    if (*(int *)(iVar2 + 0x220) == 0) {
      uVar1 = 0xffffffed;
      mutex_unlock(iVar3);
      console_unlock();
    }
    else {
      aiStack_18[0] = iVar2;
      uVar1 = fb_notifier_call_chain(0xe,aiStack_18);
      mutex_unlock(iVar3);
      console_unlock();
    }
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
