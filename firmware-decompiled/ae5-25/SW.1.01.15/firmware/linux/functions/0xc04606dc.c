// 功能：进入 context tracking 状态：递归保护通过后比较新旧状态，切到用户态时调用 vtime_user_enter，并更新 per-cpu context 状态及嵌套计数。
// 名称：__context_tracking_enter
// 地址：0xc04606dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __context_tracking_enter(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  undefined4 uStack_10;

  uStack_10 = param_4;
  if ((*(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x178) == 0) &&
     (DAT_c083474e == '\0')) {
    DAT_c083474e = '\x01';
    warn_slowpath_null("kernel/context_tracking.c",0x40);
  }
  iVar1 = context_tracking_recursion_enter();
  if (iVar1 != 0) {
    if (param_1 != DAT_c0818754) {
      if (param_1 == 1) {
        bVar2 = DAT_c081874c & 1;
      }
      else {
        bVar2 = 0;
      }
      if (bVar2 != 0) {
        vtime_user_enter(*(undefined4 *)(((uint)&uStack_10 & 0xffffe000) + 0xc));
      }
      DAT_c0818754 = param_1;
    }
    DAT_c0818750 = DAT_c0818750 + -1;
  }
  return;
}
