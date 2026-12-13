// 功能：功能未能确认；可见对 fb_notifier_call_chain 的调用。
// 名称：fb_blank
// 地址：0xc0549ff0
// 组件：Linux
// 反编译器：Ghidra 12.2

int fb_blank(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;

  iStack_1c = param_2;
  if (4 < param_2) {
    iStack_1c = 4;
  }
  piStack_14 = &iStack_1c;
  iStack_18 = param_1;
  iVar1 = fb_notifier_call_chain(0x10,&iStack_18);
  pcVar3 = *(code **)(*(int *)(param_1 + 0x220) + 0x24);
  if (pcVar3 == (code *)0x0) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = (*pcVar3)(iStack_1c,param_1);
    if (iVar2 == 0) {
      fb_notifier_call_chain(9,&iStack_18);
      return 0;
    }
  }
  if (iVar1 == 0) {
    fb_notifier_call_chain(0x11,&iStack_18);
    return iVar2;
  }
  return iVar2;
}
