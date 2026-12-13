// 功能：功能未能确认；函数体调用了 FUN_4159f138。
// 名称：name
// 地址：0x4159d528
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::name() const */

void QMetaMethod::name(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = QArrayData::shared_null;
  }
  else {
    FUN_4159f138();
  }
  return;
}
