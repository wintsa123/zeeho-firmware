// 功能：功能未能确认；函数体调用了 FUN_414d5462。
// 名称：scheme
// 地址：0x4156416c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::scheme() const */

void QUrl::scheme(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(*in_r1 + 8);
    FUN_414d5462();
  }
  return;
}
