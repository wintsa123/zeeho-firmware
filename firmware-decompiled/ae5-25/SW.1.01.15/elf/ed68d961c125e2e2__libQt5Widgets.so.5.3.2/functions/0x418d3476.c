// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QDial::sizeHint、QApplication::globalStrut，根据条件分支处理，返回处理结果。
// 名称：sizeHint
// 地址：0x418d3476
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::sizeHint() const */

void QDial::sizeHint(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 *local_10;
  int local_c;

  local_10 = in_r0;
  local_c = in_r1;
  QApplication::globalStrut((QApplication *)&local_10);
  if ((int)local_10 < 100) {
    local_10 = (undefined4 *)0x64;
  }
  if (local_c < 100) {
    local_c = 100;
  }
  *in_r0 = local_10;
  in_r0[1] = local_c;
  return;
}
