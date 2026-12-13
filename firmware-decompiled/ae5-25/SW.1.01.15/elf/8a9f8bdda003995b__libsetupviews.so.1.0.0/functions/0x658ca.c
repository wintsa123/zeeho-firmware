// 功能：功能未能确认；可见对 QSharedPointer 的调用。
// 名称：clear
// 地址：0x658ca
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<QStringList>::clear() */

void QSharedPointer<QStringList>::clear(void)

{
  undefined4 *in_r0;
  undefined4 local_10;
  undefined4 local_c;

  local_c = in_r0[1];
  in_r0[1] = 0;
  local_10 = *in_r0;
  *in_r0 = 0;
  ~QSharedPointer((QSharedPointer<QStringList> *)&local_10);
  return;
}
