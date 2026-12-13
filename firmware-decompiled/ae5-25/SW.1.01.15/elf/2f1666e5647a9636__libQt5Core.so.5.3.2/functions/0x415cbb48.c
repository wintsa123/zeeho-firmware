// 功能：功能未能确认；可见对 suffixes 的调用。
// 名称：preferredSuffix
// 地址：0x415cbb48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::preferredSuffix() const */

void QMimeType::preferredSuffix(void)

{
  undefined4 *in_r0;
  int in_r1;
  int local_14;

  local_14 = in_r1;
  suffixes();
  if (*(int *)(local_14 + 0xc) == *(int *)(local_14 + 8)) {
    *in_r0 = QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(local_14 + *(int *)(local_14 + 8) * 4 + 0x10);
    FUN_414d5462();
  }
  FUN_414dac86(&local_14);
  return;
}
