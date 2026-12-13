// 功能：功能未能确认；可见对 EXhalbtcoutsrc_periodical 的调用。
// 名称：hal_btcoex_Hanlder
// 地址：0xa960c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_Hanlder(void)

{
  undefined4 local_c;

  EXhalbtcoutsrc_periodical(GLBtCoexist);
  if (GLBtCoexist._56_4_ == 0) {
    (*(code *)GLBtCoexist._964_4_)(GLBtCoexist,0x1c,&local_c);
    GLBtCoexist._56_4_ = local_c;
  }
  return;
}
