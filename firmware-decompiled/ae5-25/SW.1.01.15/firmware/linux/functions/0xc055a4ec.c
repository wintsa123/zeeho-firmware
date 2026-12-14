// 功能：完成控制台切换：redraw_screen 重绘目标 VC，按 vc 模式处理消隐/取消消隐，必要时向前台进程发信号并 reset_vc，最后 vt_event_post 广播切换事件。
// 名称：complete_change_console
// 地址：0xc055a4ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void complete_change_console(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;

  iVar3 = _DAT_c084861c;
  _DAT_c0848728 = _DAT_c084861c;
  cVar1 = *(char *)(*(int *)(&DAT_c0848738 + _DAT_c084861c * 0x14) + 0xdc);
  redraw_screen(param_1,1);
  if (*(char *)(param_1 + 0xdc) != cVar1) {
    if (*(char *)(param_1 + 0xdc) != '\0') {
      do_blank_screen(1);
      cVar2 = *(char *)(param_1 + 0x160);
      goto joined_r0xc055a550;
    }
    do_unblank_screen();
  }
  cVar2 = *(char *)(param_1 + 0x160);
joined_r0xc055a550:
  if ((cVar2 == '\x01') &&
     (iVar4 = kill_pid(*(undefined4 *)(param_1 + 0x168),(int)*(short *)(param_1 + 0x164),1),
     iVar4 != 0)) {
    reset_vc(param_1);
    if (*(char *)(param_1 + 0xdc) != cVar1) {
      if (*(char *)(param_1 + 0xdc) == '\0') {
        do_unblank_screen();
      }
      else {
        do_blank_screen(1);
      }
    }
  }
  vt_event_post(1,iVar3,*(undefined2 *)(param_1 + 0xa8),param_4);
  return;
}
