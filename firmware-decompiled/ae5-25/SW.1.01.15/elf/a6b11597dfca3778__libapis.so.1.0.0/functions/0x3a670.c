// 功能：DisplayControlPrivate::rectFromDisplayToQt()：把显示驱动矩形（x,y,w,h）转换为 Qt 矩形（left、top、right=x+w-1、bottom=y+h-1）。
// 名称：rectFromDisplayToQt
// 地址：0x3a670
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::rectFromDisplayToQt(dispctrl::User_DISP_Win_t) const */

void DisplayControlPrivate::rectFromDisplayToQt
               (int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_3 + param_5 + -1;
  param_1[3] = param_4 + param_6 + -1;
  return;
}
