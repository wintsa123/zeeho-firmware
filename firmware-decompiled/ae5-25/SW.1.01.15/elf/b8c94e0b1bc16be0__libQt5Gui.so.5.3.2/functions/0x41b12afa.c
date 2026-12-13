// 功能：读取 QFontMetrics 的尺寸。
// 名称：size
// 地址：0x41b12afa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::size(int, QString const&, int, int*) const */

int QFontMetrics::size(int param_1,QString *param_2,int param_3,int *param_4)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_28 = 0;
  uStack_24 = 0;
  local_20 = 0xffffffff;
  uStack_1c = 0xffffffff;
  boundingRect((QRect *)&local_18,(int)param_2,(QString *)&local_28,param_3 | 0x80000,param_4);
  *(int *)param_1 = (local_10 - local_18) + 1;
  *(int *)(param_1 + 4) = (local_c - local_14) + 1;
  return param_1;
}
