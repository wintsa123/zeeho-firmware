// 功能：VC 屏幕内容更新后调用 VT notifier 链广播更新事件。
// 名称：vcs_scr_updated
// 地址：0xc0563ec4
// 组件：Linux
// 反编译器：Ghidra 12.2

void vcs_scr_updated(undefined4 param_1)

{
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_c = 0;
  uStack_10 = param_1;
  atomic_notifier_call_chain(0xc0848c24,4,&uStack_10);
  return;
}
